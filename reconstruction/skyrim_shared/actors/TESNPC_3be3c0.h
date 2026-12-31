// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; merged units of this project)
// Code origin: the shape follows the Fallout 4 sibling body named below; the part about the tints of the player comes from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_3_f5_mbsscraparray-bstarrayheap-bstarray.cpp:282
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14172d070.cpp:935 resembles BSTArray::BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea4240.cpp:40 resembles BSTArray::~BSTArray (that file was read for another function of this batch; nothing was adapted from this body; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402a0000_d_o2.cpp:783 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_9_o2.cpp:368 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013a5e0.cpp:372 resembles BSTArray::operator[] (another part of that file was read after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013a5e0.cpp:370 resembles BSTArray::QItems (another part of that file was read after drafting; nothing was adapted from it; CC0-1.0)
// BSTArray::operator[] resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (not opened while drafting; nothing was adapted from it; MIT)
// SwitchRace, apRace, GenerateFlattenedHeadPartArray, CopyHeadPartsFrom, SetAlternateHeadPartList, MergeHeadPartsFunctor, GetFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArrayBase, BSTArrayHeapAllocator, BSScrapArrayAllocator, BSTArray, BSScrapArray, IAllocatorFunctor, Allocate, Reallocate, Deallocate, data, capacity, size, begin, end, BSContainer, ForEachResult, kStop, kContinue, BGSAttackDataMap, BGSHeadPart, color, NiColor, red, green, blue, TintMask, Type, kSkinTone, texture, alpha, type, TintAsset, index, skinTone, file, presetDefault, SEX: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC, ChangeFlags, ChangeFlag, kFace, kRace, race, originalRace, height, TESRace, FaceRelatedData, FaceRelatedData::tintMasks, headParts, faceRelatedData, BGSAttackDataForm, InitializeDataComponent, ClearDataComponent, attackDataMap, PlayerCharacter, GetActorBase, charGenRace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, their other bases are counted in the unk members
// BSTArrayAllocatorFunctor: EXE_RTTI
// IsFemale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged skyrim_shared/actors/TESNPC.h
// TESTexture, CopyComponent, a_rhs, textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged bsscript/Actor_6c5220.h, a partial view
// BGSColorForm, BSFixedString: from the included headers, labelled there
// SetAttackData takes a BGSAttackDataMap as in the merged TESNPC_3c8410.h, where BGSAttackDataForm_1d1d50.h has a stand-in; MergeHeadPartsFunctor is the HeadPartCollector3cb8b0 of the merged TESNPC_3ca2e0.cpp under its sibling name
// InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// QItems, CopyHeadParts, TintMaskLists, TintMaskLists::tintMasks, overlayTintMasks, tintLists, GetDefaultAlpha, a_collected, a_outParts, SetAttackData, ForEachHeadPart, GetTintAsset, TESRace::flags, FlagBit, kOverlayHeadPartListBit, kOverrideHeadPartListBit, SEX_MALE, SEX_FEMALE, attackDataForm, parts, typeMask, scrapHeap, storage, kPlayerFormID, kHeadPartRoom, g_player3230778, Function73f430, Function73f650, Function3e89d0, Function3bfe40, Function43cc90, the other parameters and local variables, the unk members: GUESS(low) STANDIN
// BSTArrayHeapAllocator::Free, BSScrapArrayAllocator::Free: GUESS(low); as in the merged bscore/BSTArray.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSString.h"
#include "../forms/BGSColorForm.h"
#include "../forms/TESForm.h"

class BGSAttackDataMap;
class BGSHeadPart;

// The array delete of the engine heap comes from BSString.h.

// The element count of an engine array and its growth steps.
class BSTArrayBase
{
public:
    // How a growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        // Owns nothing.
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Makes the first room of a new array.
    bool InitialReserve(const IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0

    std::uint32_t size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void Free();  // callee at 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts without a heap or storage.
    BSScrapArrayAllocator() : scrapHeap(nullptr), data(nullptr), capacity(0) {}

    void Free();  // callee at 0xce11f0

    void*         scrapHeap;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// Forwards the growth steps to one allocator.
template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    // Remembers the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_storage) : storage(a_storage) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    Allocator* storage;  // 08
};

// An engine array of elements that need no destructor.
template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() {}

    // Starts empty with room for a number of elements.
    explicit BSTArray(std::uint32_t a_count)
    {
        InitialReserve(BSTArrayAllocatorFunctor<Allocator>(this), a_count, sizeof(T));
    }

    // Gives the storage back.
    ~BSTArray()
    {
        if (this->data) {
            Allocator::Free();
            this->size = 0;
        }
    }

    // The first element and the place behind the last one; none in an empty array.
    T* begin() const { return this->size == 0 ? nullptr : static_cast<T*>(this->data); }
    T* end() const { return this->size == 0 ? nullptr : static_cast<T*>(this->data) + this->size; }

    // One element; the index is not checked.
    T& operator[](std::uint32_t a_index) const { return QItems()[a_index]; }

    // The elements.
    T* QItems() const { return static_cast<T*>(this->data); }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

template <class T>
using BSScrapArray = BSTArray<T, BSScrapArrayAllocator>;

// The name of a texture file, as part of a form.
class TESTexture : public BaseFormComponent
{
public:
    ~TESTexture() override;                                 // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

// One tint that a race offers for the face.
struct TintAsset
{
    float GetDefaultAlpha();  // callee at 0x3cc660

    std::uint16_t index;          // 00
    std::uint8_t  skinTone;       // 02
    std::uint8_t  unk03[5];       // 03
    TESTexture    file;           // 08
    BGSColorForm* presetDefault;  // 18
};
static_assert(offsetof(TintAsset, presetDefault) == 0x18, "TintAsset::presetDefault offset");

// One tint as the face shows it.
class TintMask
{
public:
    enum Type : std::uint32_t
    {
        kSkinTone = 6
    };

    TESTexture*   texture;  // 00
    std::uint32_t color;    // 08
    float         alpha;    // 0C
    Type          type;     // 10
};
static_assert(sizeof(TintMask) == 0x18, "TintMask size");

// The tint masks of the player.
struct TintMaskLists
{
    void                 Function73f430(const BSTArray<TintMask*>* a_masks);  // callee at 0x73f430, copies the masks as the overlay's; null removes them
    BSTArray<TintMask*>* Function73f650();                                   // callee at 0x73f650, the overlay's masks when there are any, else the own ones

    BSTArray<TintMask*>  tintMasks;         // 00
    BSTArray<TintMask*>* overlayTintMasks;  // 18
};
static_assert(sizeof(TintMaskLists) == 0x20, "TintMaskLists size");

void Function43cc90(const BSTArray<TintMask*>& a_source, BSTArray<TintMask*>& a_target);  // callee at 0x43cc90, adds a copy of every mask

class NiColor
{
public:
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

class BGSAttackDataForm : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    void SetAttackData(BGSAttackDataMap* a_data);  // callee at 0x1d1d50

    BGSAttackDataMap* attackDataMap;  // 08
};
static_assert(sizeof(BGSAttackDataForm) == 0x10, "BGSAttackDataForm size");

enum SEX : std::int32_t
{
    SEX_MALE = 0,
    SEX_FEMALE = 1
};

class TESRace : public TESForm
{
public:
    enum FlagBit : std::uint32_t
    {
        kOverlayHeadPartListBit = 26,
        kOverrideHeadPartListBit = 27
    };

    struct FaceRelatedData
    {
        std::uint64_t           unk00[0x12];  // 00
        BSTArray<TintAsset*>*   tintMasks;    // 90
        std::uint64_t           unk98[5];     // 98
        BSTArray<BGSHeadPart*>* headParts;    // C0
    };
    static_assert(offsetof(FaceRelatedData, headParts) == 0xC0, "FaceRelatedData::headParts offset");

    bool Function3e89d0();  // callee at 0x3e89d0

    // The flags are named by their bit number.
    bool GetFlag(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    // The a_index-th tint of a kind, counted in list order; null when there are fewer.
    TintAsset* GetTintAsset(SEX a_sex, TintMask::Type a_type, std::uint32_t a_index) const
    {
        std::uint32_t          matchCount = 0;
        TintAsset*             result = nullptr;
        const FaceRelatedData* face = faceRelatedData[a_sex];
        if (face) {
            const BSTArray<TintAsset*>* const assets = face->tintMasks;
            if (assets) {
                for (std::uint32_t i = 0; !result && i < assets->size; ++i) {
                    TintAsset* const asset = (*assets)[i];
                    if (asset->skinTone == a_type) {
                        if (matchCount == a_index) {
                            result = asset;
                        } else {
                            ++matchCount;
                        }
                    }
                }
            }
        }
        return result;
    }

    std::uint64_t     unk020[0xD];         // 020
    BGSAttackDataForm attackDataForm;      // 088
    std::uint64_t     unk098[0xE];         // 098
    std::uint32_t     flags;               // 108
    std::uint32_t     unk10C;              // 10C
    std::uint64_t     unk110[0x73];        // 110
    FaceRelatedData*  faceRelatedData[2];  // 4A8
};
static_assert(offsetof(TESRace, attackDataForm) == 0x88, "TESRace::attackDataForm offset");
static_assert(offsetof(TESRace, flags) == 0x108, "TESRace::flags offset");
static_assert(sizeof(TESRace) == 0x4B8, "TESRace size");

namespace BSContainer
{
enum class ForEachResult
{
    kStop,
    kContinue
};
}

// Collects head parts together with the parts that come with them.
struct MergeHeadPartsFunctor
{
    // Adds the part and its extra parts, unless its type must be unique and is already there.
    BSContainer::ForEachResult operator()(BGSHeadPart* a_part) const;  // callee at 0x3cb8b0

    BSScrapArray<BGSHeadPart*>& parts;     // 00
    std::uint32_t&              typeMask;  // 08, one bit for each type that was added
};

// The base of a character. Partial view: only the members used here have names.
class TESNPC : public TESForm
{
public:
    struct ChangeFlags
    {
        enum ChangeFlag : std::uint32_t
        {
            kFace = 1 << 11,
            kRace = 1 << 25
        };
    };

    static constexpr std::uint32_t kPlayerFormID = 7;  // of the player's base

    bool SwitchRace(TESRace* apRace);  // compared: 0x3be3c0

    SEX  IsFemale() const;                                                                                                          // callee at 0x3afeb0
    void GenerateFlattenedHeadPartArray(BSScrapArray<BGSHeadPart*>& a_headParts);                                                   // callee at 0x3c39c0
    void CopyHeadPartsFrom(BGSHeadPart* const* a_items, std::uint32_t a_count, BGSHeadPart**& a_out, std::uint32_t& a_outCount);    // callee at 0x3c5960
    void ForEachHeadPart(const MergeHeadPartsFunctor& a_functor);                                                                   // callee at 0x3ca2e0
    void Function3bfe40(NiColor& a_color, const TintMask* a_mask, bool a_update, bool a_arg4);                                      // callee at 0x3bfe40, gives the colour of the body
    void SetAlternateHeadPartList(BGSHeadPart** a_parts, std::uint32_t a_count);                                                    // callee at 0x3c8e10

    // Copies the collected head parts into a new list on the heap, none when nothing was collected. Gives back their number.
    std::uint32_t CopyHeadParts(const BSScrapArray<BGSHeadPart*>& a_collected, BGSHeadPart**& a_outParts)
    {
        BGSHeadPart** copy = nullptr;
        std::uint32_t count = 0;
        if (a_collected.size) {
            CopyHeadPartsFrom(a_collected.QItems(), a_collected.size, copy, count);
        }
        a_outParts = copy;
        return count;
    }

    std::uint64_t     unk020[0x21];    // 020
    BGSAttackDataForm attackDataForm;  // 128
    std::uint64_t     unk138[4];       // 138
    TESRace*          race;            // 158
    std::uint64_t     unk160[0x11];    // 160
    TESRace*          originalRace;    // 1E8
    std::uint64_t     unk1F0;          // 1F0
    float             height;          // 1F8
};
static_assert(offsetof(TESNPC, attackDataForm) == 0x128, "TESNPC::attackDataForm offset");
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");
static_assert(offsetof(TESNPC, originalRace) == 0x1E8, "TESNPC::originalRace offset");
static_assert(offsetof(TESNPC, height) == 0x1F8, "TESNPC::height offset");

// The player. Partial view: all its bases lie in unk000.
class PlayerCharacter
{
public:
    TESNPC* GetActorBase();  // callee at 0x69dcd0

    std::uint64_t unk000[0x164];  // 000
    TintMaskLists tintLists;      // B20
    std::uint64_t unkB40;         // B40
    TESRace*      charGenRace;    // B48
};
static_assert(offsetof(PlayerCharacter, tintLists) == 0xB20, "PlayerCharacter::tintLists offset");
static_assert(offsetof(PlayerCharacter, charGenRace) == 0xB48, "PlayerCharacter::charGenRace offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
