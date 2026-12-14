// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x661d60 MagicFavorites::~MagicFavorites
// Base form: local stand-ins (no ancestor has a shared header).
// MagicFavorites, MagicFavorites::~MagicFavorites: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer: EXE_RTTI
// MagicFavorites, spells, hotkeys: CRASHLOGGER_PDB(59818@2026.10.24); name/layout hint for MagicFavorites (spells/hotkeys offsets)
// TESForm: forward declaration only; pointer element type in the arrays.
// ArrayStorage, ArrayCount, FavoritesArray, entries, room, count, unk0C, unk04, liveInstance, spells, hotkeys: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

template <class T>
struct BSTSingletonSDMOpStaticBuffer
{
};

template <class T, class Alloc>
struct BSTSDMTraits
{
    using Allocator = Alloc;
};

template <class Traits>
struct BSTSingletonSDMBase : Traits, Traits::Allocator
{
};

template <class T, template <class> class Alloc>
struct BSTSingletonSDM : BSTSingletonSDMBase<BSTSDMTraits<T, Alloc<T>>>
{
    ~BSTSingletonSDM() { liveInstance = nullptr; }

    static T* liveInstance;
};

// The allocator half of the array; its routines are out of line in the image.
struct ArrayStorage
{
    ~ArrayStorage();  // callee at 0xce0f30
    void Release();   // callee at 0xce0ed0

    TESForm** entries;  // 00
    std::uint32_t room; // 08
    std::uint32_t unk0C; // 0C
};

struct ArrayCount
{
    ~ArrayCount();  // callee at 0xce0ca0

    std::uint32_t count; // 00
    std::uint32_t unk04; // 04
};

struct FavoritesArray : ArrayStorage, ArrayCount
{
    ~FavoritesArray() { Clear(); }

    void Clear()
    {
        if (entries) {
            Release();
            count = 0;
        }
    }
};
static_assert(0x18 == sizeof(FavoritesArray), "pointer, room and count");

class MagicFavorites : public BSTSingletonSDM<MagicFavorites, BSTSingletonSDMOpStaticBuffer>
{
public:
    virtual ~MagicFavorites();  // compared: 0x661d60  // slot 00
    MagicFavorites();

    // 10
    FavoritesArray spells;
    // 28
    FavoritesArray hotkeys;
};
static_assert(sizeof(MagicFavorites) == 0x40, "MagicFavorites size");
static_assert(0x10 == offsetof(MagicFavorites, spells), "spells offset");
static_assert(0x28 == offsetof(MagicFavorites, hotkeys), "hotkeys offset");
