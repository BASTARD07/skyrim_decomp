// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSBethesdaPlatform_1259b90: EXE_RTTI STANDIN; a partial view of BSPlatform::BSBethesdaPlatform
// BSPlatform: EXE_RTTI
// DeleteCriticalSection: OBSERVED; an import of the image
// SystemLock_1259b90, LockOwner_1259b90, Text_1259b90, OnlineState_1259b90, ContentState_1259b90, PlainPointer_1259b90, Singleton_1259b90: GUESS(low) STANDIN
// unk00, a_lock, lock, data, size, capacity, object, instance, Shutdown, unk08, firstText, secondText, unk38, onlineState, unk50, unk80, unk88, contentState, unkC8, thirdText, callback: GUESS(low)
#pragma once

#include <cstdint>
#include <functional>

// The system's lock.
struct SystemLock_1259b90
{
    std::uint64_t unk00[5];  // 00
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(SystemLock_1259b90* a_lock);

class LockOwner_1259b90
{
public:
    ~LockOwner_1259b90() { DeleteCriticalSection(&lock); }

    SystemLock_1259b90 lock;  // 00
};

// A text of the game.
class Text_1259b90
{
public:
    ~Text_1259b90();  // callee at 0x10d6a0

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};

// Two objects that the platform owns.
class OnlineState_1259b90
{
public:
    ~OnlineState_1259b90();  // callee at 0x12b7db0

    std::uint64_t unk00[18];  // 00
};
static_assert(sizeof(OnlineState_1259b90) == 0x90, "OnlineState_1259b90 size");

class ContentState_1259b90
{
public:
    ~ContentState_1259b90();  // callee at 0x12cc260

    std::uint64_t unk00[8];  // 00
};
static_assert(sizeof(ContentState_1259b90) == 0x40, "ContentState_1259b90 size");

// A pointer that is only forgotten.
class PlainPointer_1259b90
{
public:
    ~PlainPointer_1259b90()
    {
        if (object) {
            object = nullptr;
        }
    }

    void* object;  // 00
};

// Keeps the one object of a class.
template <class T>
class Singleton_1259b90
{
public:
    ~Singleton_1259b90() { instance = nullptr; }

    static T* instance;  // rva: 0x31e0138
};

namespace BSPlatform
{
// The merged header has the class up to one member; this view has what the destructor needs.
class BSBethesdaPlatform_1259b90 : public Singleton_1259b90<BSBethesdaPlatform_1259b90>
{
public:
    virtual ~BSBethesdaPlatform_1259b90();  // 00, compared as the deleting destructor: 0x1259b90

    void Shutdown();  // callee at 0x1252b80

    std::uint64_t         unk08[2];      // 008
    Text_1259b90          firstText;     // 018
    Text_1259b90          secondText;    // 028
    std::uint64_t         unk38[2];      // 038
    OnlineState_1259b90*  onlineState;   // 048
    std::uint64_t         unk50[6];      // 050
    PlainPointer_1259b90  unk80;         // 080
    std::uint64_t         unk88[2];      // 088
    LockOwner_1259b90     lock;          // 098
    ContentState_1259b90* contentState;  // 0C0
    std::uint64_t         unkC8[4];      // 0C8
    Text_1259b90          thirdText;     // 0E8
    std::function<void()> callback;      // 0F8
};
static_assert(sizeof(BSBethesdaPlatform_1259b90) == 0x138, "the size that is given back");
}
