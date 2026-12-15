// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSHeadPart, BGSHeadPart::extraParts, BGSHeadPart::textureSet, BGSHeadPart::morphs: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSHeadPart::ClearData: CRASHLOGGER_PDB(59818@2026.10.24); the PDB entry at this RVA carries a ClearData name with an address suffix that is not this RVA; declared here as a plain member
// BaseFormComponent::ClearDataComponent, BSTArray, BSTArray::clear, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModelTri, TESModelTri::~TESModelTri, BSTArrayHeapAllocator, BSTArrayHeapAllocator::Deallocate, BSTArrayHeapAllocator::unk0C, BSTArrayBase, BSTArrayBase::unk04, BGSTextureSet, kMorphCount, unk00, unk08, i: GUESS(low)
// TESModelTri::InitializeDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSTArrayHeapAllocator
{
    // Frees the heap block (the matched callee at 0xce0ed0).
    void Deallocate();

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct BSTArrayBase
{
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

struct BSTArray : BSTArrayHeapAllocator, BSTArrayBase
{
    // Frees the elements' block and empties the array; an array with no block is left alone.
    void clear()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray) == 0x18, "BSTArray size");

// One of the head part's three morph models; only its component slots are used here.
class TESModelTri
{
public:
    virtual ~TESModelTri();                    // 00
    virtual void InitializeDataComponent();    // 01
    virtual void ClearDataComponent();         // 02

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESModelTri) == 0x28, "TESModelTri size");

class BGSTextureSet;

class BGSHeadPart
{
public:
    // The number of morph models a head part carries.
    static constexpr int kMorphCount = 3;

    // Empties the extra-part list, clears the three morph models and drops the texture set.
    void ClearData();

    std::uint8_t   unk00[0x70];          // 00
    BSTArray       extraParts;           // 70
    BGSTextureSet* textureSet;           // 88
    TESModelTri    morphs[kMorphCount];  // 90
};
static_assert(0x70 == offsetof(BGSHeadPart, extraParts), "the extra parts start at 70");
static_assert(0x90 == offsetof(BGSHeadPart, morphs), "the morph models start at 90");
