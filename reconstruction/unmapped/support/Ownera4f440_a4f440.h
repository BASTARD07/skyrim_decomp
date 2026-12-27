// Source exposure: mixed (the pinned image listing; AutoMemContext through the included bscore/AutoMemContext.h, which draws on FO4 PDB hints and sibling sources).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// AutoMemContext: from bscore/AutoMemContext.h, labelled there (included by the .cpp)
// Ownera4f440, Ownera4f440::ReleaseHeldObject, Ownera4f440::kContext, Holder_a4f440, Holder_a4f440::GetSingleton, Holder_a4f440::unk00, Holder_a4f440::handlePolicy, Holder_a4f440::unk10, Holder_a4f440::unk18, Holder_a4f440::part, Part_a4f440, Part_a4f440::Callee_a54850, unk00, capacity, freeCount, goodCount, sentinel, unk18, entries, g_holder_3258ee8, g_holderStorage_325a200, g_tableSentinel_20bccb0: GUESS(low) STANDIN; Holder_a4f440 and Part_a4f440 are partial views, only what the code uses is declared
// IObjectHandlePolicy: from bsscript/IVirtualMachine.h, labelled there (declared by name only)
// context: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <new>

namespace BSScript
{
    struct IObjectHandlePolicy;
}

// The mark that ends every chain of a hash table.
extern const std::uint8_t g_tableSentinel_20bccb0;

// One entry of the manager's table: a key, its value and the next entry of the chain.
struct AnimationCallbackEntry_a4f440
{
    std::uint64_t                  key;    // 00
    std::uint64_t                  value;  // 08
    AnimationCallbackEntry_a4f440* next;   // 10
};

// The storage of a hash table: the counts, the end mark and the entries. As the table of
// skyrim_shared/saveload/BGSSaveLoadManager_626c70.h, whose constructor is matched at 0x626c70.
class ScatterTableBase_a4f440
{
public:
    // Smallest power of two that is not below the count, at most the highest bit; zero stays zero.
    static std::uint32_t RoundUpCount(std::uint32_t a_count)
    {
        if (a_count != 0) {
            std::uint32_t capacity = 1;
            std::uint32_t bitsLeft = 31;
            while (capacity < a_count) {
                // The bit limit was reached.
                if (bitsLeft-- == 0) {
                    return capacity;
                }
                capacity *= 2;
            }
            return capacity;
        }
        return 0;
    }

    // Allocates the rounded number of entries and marks every one of them as free.
    explicit ScatterTableBase_a4f440(std::uint32_t a_count)
    {
        const std::uint32_t rounded = RoundUpCount(a_count);
        capacity = rounded;
        freeCount = rounded;
        goodCount = rounded;
        sentinel = &g_tableSentinel_20bccb0;
        AnimationCallbackEntry_a4f440* entry;
        if (a_count != 0) {
            entry = static_cast<AnimationCallbackEntry_a4f440*>(MemoryManager::Instance().Allocate(sizeof(AnimationCallbackEntry_a4f440) * rounded, 0, false));
        } else {
            entry = nullptr;
        }
        entries = entry;
        // NOTE: original tests the count a second time here.
        if (a_count != 0 && entry) {
            std::uint32_t left = capacity;
            while (left--) {
                entry->next = nullptr;
                ++entry;
            }
        }
    }

    std::uint32_t                  unk00;      // 00
    std::uint32_t                  capacity;   // 04
    std::uint32_t                  freeCount;  // 08
    std::uint32_t                  goodCount;  // 0C
    const void*                    sentinel;   // 10
    std::uint64_t                  unk18;      // 18
    AnimationCallbackEntry_a4f440* entries;    // 20
};
static_assert(sizeof(ScatterTableBase_a4f440) == 0x28, "the table ends with the pointer to its entries");

// The table over its storage.
class Part_a4f440 : public ScatterTableBase_a4f440
{
public:
    // Builds the storage for at least a_count entries.
    explicit Part_a4f440(std::uint32_t a_count) : ScatterTableBase_a4f440(a_count) {}

    // Not reconstructed here; guess: tears down or releases the table.
    void Callee_a54850();
};

// The word in front of a map's table.
struct CallbackMapHeader_a4f440
{
    std::uint64_t unk00;  // 00
};

// A map is its table behind one word, as BSTHashMap in bsscript/BSTHashMap_14b0e40.h.
class CallbackMap_a4f440 : public CallbackMapHeader_a4f440, public Part_a4f440
{
public:
    // Builds an empty table unless a count is given.
    explicit CallbackMap_a4f440(std::uint32_t a_count = 0) : Part_a4f440(a_count) {}
};
static_assert(sizeof(CallbackMap_a4f440) == 0x30, "the map is its table behind one word");

// The object the global points at.
class Holder_a4f440
{
public:
    Holder_a4f440() :
        handlePolicy(nullptr),
        unk10(0)
    {
    }

    // The one holder; built in its storage at the first call.
    static Holder_a4f440* GetSingleton();

    std::uint64_t unk00;                          // 00
    BSScript::IObjectHandlePolicy* handlePolicy;  // 08
    std::uint64_t unk10;                          // 10
    CallbackMap_a4f440 part;                      // 18
};
static_assert(sizeof(Holder_a4f440) == 0x48, "the holder ends with its table");

// The global pointer to the held object; guess: owned elsewhere, it is not yet defined in this repository.
extern Holder_a4f440* g_holder_3258ee8;

// The storage the holder is built in.
extern std::uint8_t g_holderStorage_325a200[];

inline Holder_a4f440* Holder_a4f440::GetSingleton()
{
    if (!g_holder_3258ee8) {
        g_holder_3258ee8 = new (g_holderStorage_325a200) Holder_a4f440;
    }
    return g_holder_3258ee8;
}

class Ownera4f440
{
public:
    static constexpr std::uint32_t kContext = 0x19;

    // Runs under allocation context kContext; when the global holds an object, calls the callee on its sub-object and
    // clears the global.
    static void ReleaseHeldObject();
};
