// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the model loop at the end of the cited New Vegas constructor; types, offsets, order and calls corrected from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: only the members the compared function uses are declared.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/magic/magicshaderhiteffect.cpp:1155
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_1_o2.cpp:401
// ShaderReferenceEffect, TESEffectShader, BGSDebris, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI
// BGSDebrisData, percentage, fileName, effectData, ArgsType, LODmult, texLoadLevel, unk8, unk9, unkA, postProcess, IAllocatorFunctor, Allocate, Reallocate, Deallocate, EffectShaderData::addonModels, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAddonModels, GetData, IsEmpty, GetItem, GetNext: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ModelHandle, modelRequests: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RequestModel2: CRASHLOGGER_PDB(59818@2026.10.24)
// Add, AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// BSSimpleList, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pBuffer, iAllocSize, iSize, pAllocator: GUESS(low); the array and its parts as in the merged bscore/BSTArray_3aa130.h
// Callee20c650: declared in the included merged header unmapped/support/Owner21eab0_21eab0.h
// ShaderReferenceEffect::Function5e0220, ModelEntry, entry, kNoIndex, kNoError, unk000, unk02, unk04, unk08, a_path, a_handle, a_args, a_other, a_allocator, a_allocSize, a_itemSize, a_count, a_newCount, a_oldCount, a_copyFrom, a_copyCount, Add::index, unk00, unk090: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1425666f0.cpp:49 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_7_f4_mbstarray-nipoint3copy-nipoint3.cpp:33 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006a0000_o2.cpp:60122 resembles BGSDebris::GetData (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402feba0.cpp:186 resembles ModelHandle::ModelHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_e_f4.cpp:742 resembles ModelHandle::~ModelHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: ShaderReferenceEffect::Function5e0220 (the loop of the cited constructor, CC0-1.0); BSTArray::Add follows the merged bscore/BSTArray_3aa130.h (fo4-private@1b765c70, author-permission)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "unmapped/support/Owner21eab0_21eab0.h"

// The element count of an engine array and the growth step all arrays share.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t iSize;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements.
    void* QBuffer() { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
};

// Forwards the growth step's calls to one allocator.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    BSTArrayAllocatorFunctor(A* a_allocator) :
        pAllocator(a_allocator)
    {
    }

    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override
    {
        return pAllocator->Allocate(a_count, a_itemSize);
    }

    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override
    {
        return pAllocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }

    void Deallocate() const override { pAllocator->Deallocate(); }

    A* pAllocator;  // 08
};

template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    // Moves a value into a new last element; returns its index, or 0xFFFFFFFF when there is no room.
    std::uint32_t Add(T&& a_value)
    {
        const std::uint32_t index = BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<A>(this), A::QAllocSize(), sizeof(T));
        if (index != kNoIndex) {
            T* const item = static_cast<T*>(A::QBuffer()) + index;
            new (item) T(static_cast<T&&>(a_value));
        }
        return index;
    }

    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;
};

// A singly linked list whose first element is stored in the head itself: the empty list has neither an item nor a next node.
template <class T>
class BSSimpleList
{
public:
    // Whether neither an element nor another node is here.
    bool IsEmpty() const { return !next && !item; }

    const T&            GetItem() const { return item; }
    const BSSimpleList* GetNext() const { return next; }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

struct BGSDebrisData
{
    std::int8_t   percentage;  // 00
    std::uint8_t  flags;       // 01
    std::uint16_t unk02;       // 02
    std::uint32_t unk04;       // 04
    const char*   fileName;    // 08
};

class BGSDebris
{
public:
    // The models of the debris, one per node.
    const BSSimpleList<BGSDebrisData*>* GetData() const { return &data; }

    std::uint64_t                unk00[5];  // 00
    BSSimpleList<BGSDebrisData*> data;      // 28
};
static_assert(offsetof(BGSDebris, data) == 0x28, "BGSDebris::data offset");

class TESEffectShader
{
public:
    BGSDebris* GetAddonModels() const { return addonModels; }

    std::uint64_t unk000[35];   // 000
    BGSDebris*    addonModels;  // 118
};
static_assert(offsetof(TESEffectShader, addonModels) == 0x118, "TESEffectShader::addonModels offset");

// How a model is loaded.
struct ArgsType
{
    std::uint32_t LODmult = 0;         // 0
    std::uint32_t texLoadLevel = 3;    // 4
    bool          unk8 = true;         // 8
    bool          unk9 = false;        // 9
    bool          unkA = true;         // A
    bool          postProcess = true;  // B
};
static_assert(sizeof(ArgsType) == 0xC, "ArgsType size");

class ModelEntry;

// Keeps a model of the model database in use. Callee20c650 gives a model back and accepts null.
class ModelHandle
{
public:
    ModelHandle() : entry(nullptr) {}

    // Takes the model over from the other handle.
    ModelHandle(ModelHandle&& a_other) : entry(a_other.entry) { a_other.entry = nullptr; }

    ~ModelHandle() { Callee20c650(entry); }

    ModelEntry* entry;  // 00
};
static_assert(sizeof(ModelHandle) == 0x8, "ModelHandle size");

// Result of a model request that worked.
constexpr std::int32_t kNoError = 0;

std::int32_t RequestModel2(const char* a_path, ModelHandle& a_handle, const ArgsType& a_args);  // callee at 0xfc8fe0

class ShaderReferenceEffect
{
public:
    void Function5e0220();  // compared: 0x5e0220

    std::uint64_t                               unk000[15];     // 000
    BSTArray<ModelHandle, BSTArrayHeapAllocator> modelRequests;  // 078
    std::uint64_t                               unk090[15];     // 090
    TESEffectShader*                            effectData;     // 108
};
static_assert(offsetof(ShaderReferenceEffect, modelRequests) == 0x78, "ShaderReferenceEffect::modelRequests offset");
static_assert(offsetof(ShaderReferenceEffect, effectData) == 0x108, "ShaderReferenceEffect::effectData offset");
