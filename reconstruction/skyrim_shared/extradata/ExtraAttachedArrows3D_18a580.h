// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing, with the array resize adapted from the cited sibling body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::SetSize and BSTArray::Clear, from the cited CC0 sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_6_o2_mbstarrayheap.cpp:117
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_d_f4_mbstarray-nipoint3.cpp:1268 (the declaration of LoadGame)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:96 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_c_f5_mbstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:258 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:223 resembles BSTArray::SetSize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSExtraData: from BSExtraData.h; NiPointer and NiRefObject: from gamebryo/nimain/NiPointer.h; BGSLoadGameBuffer: from BGSLoadGameBuffer_637e70.h, labelled there
// ExtraAttachedArrows3D, ExtraAttachedArrows3D::DataItem, arrow3D, timeStamp, source, ExtraAttachedArrows3D::data, nextStorage, oldestStorage, BGSProjectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAttachedArrows3D::LoadGame, apLoadGameBuffer, BSTArray::SetSize, BSTArray::Clear, BSTArray::ConstructDefaultItems, BSTArray::DestructItems, aiNewSize, abFreeMemory, aiStartIndex, aiCount, QBuffer, QAllocSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArrayHeapAllocator::Allocate, BSTArrayHeapAllocator::Reallocate, BSTArrayHeapAllocator::Deallocate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the callees at 0xce0cd0, 0xce0d50 and 0xce0ed0
// a_num, a_oldSize, a_frontCount, a_shiftCount, a_elemSize: GUESS(low)
// BSTArray, BSTArray::operator[], BSTArray::a_pos, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function637e10, Function18ab60, a_buffer, unk04, unk0C, unk2C: GUESS(low)
// NiObject, NiObjectNET, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only the bases
// BGSLoadFormData, formID, BGSLoadFormData::size, uncompressedSize, form, changeFlags, oldChangeFlags, version: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unkFlags, unk22: GUESS(low)
// the body behind BSTArrayHeapAllocator::Deallocate is shared by several classes in the image; main compares it as BGSTypedKeywordValueArray::Clear
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/extradata/BSExtraData.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"

class BGSProjectile;

// Partial views of the scene object classes: their slots and members are left out.
class NiObject : public NiRefObject
{
};

class NiObjectNET : public NiObject
{
};

class NiAVObject : public NiObjectNET
{
};

class TESForm;

// Which form a piece of a save file belongs to.
class BGSLoadFormData
{
public:
    std::uint32_t formID;            // 00
    std::uint32_t size;              // 04
    std::uint32_t uncompressedSize;  // 08
    TESForm*      form;              // 10
    std::uint32_t changeFlags;       // 18
    std::uint32_t oldChangeFlags;    // 1C
    std::uint16_t unkFlags;          // 20
    std::uint8_t  unk22;             // 22
    std::uint8_t  version;           // 23
};
static_assert(sizeof(BGSLoadFormData) == 0x28, "BGSLoadFormData size");

// The part of a save that belongs to one form.
class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
public:
    std::uint32_t Function637e10();  // callee at 0x637e10; guess: reads an element count
};

class BSTArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize);  // callee at 0xce0cd0
    bool Reallocate(std::uint32_t a_num, std::uint32_t a_oldSize, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_elemSize);  // callee at 0xce0d50
    void Deallocate();  // callee at 0xce0ed0

    // The storage.
    void* QBuffer() const { return data; }
    // How many elements the storage holds.
    std::uint32_t QAllocSize() const { return capacity; }

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    std::uint32_t size;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // The element at a position.
    T& operator[](std::uint32_t a_pos) { return static_cast<T*>(QBuffer())[a_pos]; }

    // Destroys every element, and frees the storage on request.
    void Clear(bool abFreeMemory)
    {
        T* item = static_cast<T*>(QBuffer());
        if (item) {
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            if (abFreeMemory) {
                Deallocate();
            }
            size = 0;
        }
    }

    // Destroys the elements past the new size or constructs the missing ones, growing the storage when it is too small.
    bool SetSize(std::uint32_t aiNewSize)
    {
        bool result = true;
        if (aiNewSize == 0) {
            Clear(false);
        } else if (aiNewSize != size) {
            if (aiNewSize > QAllocSize()) {
                if (QAllocSize() == 0) {
                    result = Allocate(aiNewSize, sizeof(T));
                } else {
                    result = Reallocate(aiNewSize, size, 0, 0, sizeof(T));
                }
                if (result) {
                    ConstructDefaultItems(size, aiNewSize - size);
                }
            } else if (aiNewSize < size) {
                DestructItems(aiNewSize, size - aiNewSize);
            } else {
                ConstructDefaultItems(size, aiNewSize - size);
            }
        }
        if (result) {
            size = aiNewSize;
        }
        return result;
    }

    void ConstructDefaultItems(std::uint32_t aiStartIndex, std::uint32_t aiCount);  // callee at 0x17e460
    void DestructItems(std::uint32_t aiStartIndex, std::uint32_t aiCount);          // callee at 0x17e7e0
};

class ExtraAttachedArrows3D : public BSExtraData
{
public:
    struct DataItem
    {
        void Function18ab60(BGSLoadFormBuffer* a_buffer);  // callee at 0x18ab60; guess: loads one item

        NiPointer<NiAVObject> arrow3D;  // 00
        std::uint64_t timeStamp;        // 08
        BGSProjectile* source;          // 10
    };
    static_assert(sizeof(DataItem) == 0x18, "DataItem size");

    void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);  // compared: 0x18a580

    BSTArray<DataItem> data;      // 10
    std::uint16_t nextStorage;    // 28
    std::uint16_t oldestStorage;  // 2A
    std::uint32_t unk2C;          // 2C
};
static_assert(sizeof(ExtraAttachedArrows3D) == 0x30, "ExtraAttachedArrows3D size");
static_assert(offsetof(ExtraAttachedArrows3D, nextStorage) == 0x28, "ExtraAttachedArrows3D::nextStorage position");
