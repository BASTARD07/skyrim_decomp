// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources, also through the included array header; sibling symbol map; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the sibling body cited below, corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSLensFlare::Load, NiPointer::NiPointer, NiPointer::~NiPointer, BGSLensFlareSprite::operator new and ClearArray follow the sibling file cited below (CC0-1.0); NiRefObject::IncRefCount and ::DecRefCount follow CommonLibSSE-NG src/RE/N/NiRefObject.cpp (b93280e, MIT); the editor ID part has the form of skyrim_shared/forms/BGSVoiceType_3aebd0.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_f_f4.cpp:602
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:377 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm: from declarations/TESForm.h; AutoMemContext: from bscore/AutoMemContext.h; BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h; MemoryManager: from bscore/MemoryManager.h; labelled there
// BGSLensFlare, BGSLensFlare::Load, BSLensFlareRenderData, BSLensFlareRenderData::fadeDistRadiusScale, ::colorInfluence, ::sprites, BSLensFlareSpriteRenderData, a_mod, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::DeleteThis, ::IncRefCount, ::DecRefCount, ::_refCount, NiPointer, NiPointer::_ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile, TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, TESFile::ReadData, TESFile::actualChunkSize, TESFile::isBigEndian, a_buf, a_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BGSLensFlareSprite: EXE_RTTI
// BGSLensFlareSprite::Load: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the callee at 0x2633f0
// AutoScrapBuffer: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// AutoScrapBuffer::QPtr: SYMBOLS(fo4-pdb)
// AutoScrapBuffer::ptr_, a_alignment, context, buffer, text, chunkId, spriteCount, sprite, item, count, remaining, i, a_array, a_object, kTextContext, kScratchAlignment, kMaxEditorIDSize, ClearArray, SwapEndian, a_value, bits: GUESS(low)
// NiRefObject::unk0C, TESFile::unk000, ::unk2A4, TESFile::ReadValue, BGSLensFlare::PrepareLoad, ::LoadScriptData, ::SetInitialized, BGSLensFlareSprite::unk10, ::unk28, ::unk2C, ::unk30, ::unk38, ::unk40, ::unk48, ::unk50: GUESS(low); PrepareLoad, LoadScriptData and SetInitialized are TESForm helpers that the shared TESForm header lacks, named as in the solved unit BGSMaterialObject_320fc0
// NiRefObject: STANDIN EXE_RTTI; partial view
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_3aa130.h"
#include "bscore/MemoryManager.h"
#include "declarations/TESForm.h"

// The allocation context set while form text is read; its meaning is unknown.
constexpr std::uint32_t kTextContext = 0x65;

// The alignment of scratch blocks, and the most bytes read for an editor ID.
constexpr std::uint32_t kScratchAlignment = 8;
constexpr std::uint32_t kMaxEditorIDSize = 0x200;

// Turns the bytes of a four-byte value of any type around.
template <class T>
inline void SwapEndian(T& a_value)
{
    static_assert(sizeof(T) == sizeof(unsigned long), "only four-byte values are swapped");
    unsigned long& bits = reinterpret_cast<unsigned long&>(a_value);
    bits = _byteswap_ulong(bits);  // swaps the four bytes
}

class TESFile
{
public:
    std::int32_t  GetCurrentSubRecordType();                      // callee at 0x1cdc10
    bool          SeekNextSubrecord();                            // callee at 0x1cdc60
    bool          ReadData(void* a_buf, std::uint32_t a_size);    // callee at 0x1cdd10

    // Reads one value of the current subrecord and puts its bytes in the machine's order.
    template <class T>
    void ReadValue(T& a_value)
    {
        ReadData(&a_value, sizeof(a_value));
        if (isBigEndian) {
            SwapEndian(a_value);
        }
    }

    std::uint8_t  unk000[0x2A0];    // 000
    std::uint32_t actualChunkSize;  // 2A0
    std::uint8_t  unk2A4[0x45];     // 2A4
    bool          isBigEndian;      // 2E9
};
static_assert(offsetof(TESFile, actualChunkSize) == 0x2A0, "TESFile::actualChunkSize offset");
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "TESFile::isBigEndian offset");

// A scratch block that is given back at the end of the scope.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                              // callee at 0xcddfd0

    // Gives the block.
    void* QPtr() const { return ptr_; }

private:
    void* ptr_;  // 00
};
static_assert(sizeof(AutoScrapBuffer) == 0x8, "AutoScrapBuffer size");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // The count is shared between threads.
    void IncRefCount() { _InterlockedIncrement(&_refCount); }

    // Drops one reference; the last one deletes the object.
    void DecRefCount()
    {
        // The count is shared between threads.
        const long remaining = _InterlockedDecrement(&_refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Holds one reference to an object.
template <class T>
class NiPointer
{
public:
    // Takes a reference to the object, if there is one.
    explicit NiPointer(T* a_object) : _ptr(a_object)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    // Gives the reference back.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;  // 00
};

class BSLensFlareSpriteRenderData : public NiRefObject
{
public:
    float         unk10[6];  // 10
    std::uint32_t unk28;     // 28
    float         unk2C;     // 2C
    std::uint32_t unk30;     // 30
    void*         unk38;     // 38
    void*         unk40;     // 40
};
static_assert(sizeof(BSLensFlareSpriteRenderData) == 0x48, "BSLensFlareSpriteRenderData size");

class BGSLensFlareSprite : public BSLensFlareSpriteRenderData
{
public:
    BGSLensFlareSprite();          // callee at 0x263330
    bool Load(TESFile* a_mod);     // callee at 0x2633f0

    // The sprites live on the engine's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
};
static_assert(sizeof(BGSLensFlareSprite) == 0x58, "BGSLensFlareSprite size");

// Destroys the elements of an array and gives its storage back.
template <class T, class A>
inline void ClearArray(BSTArray<T, A>& a_array)
{
    T* item = static_cast<T*>(a_array.QBuffer());
    if (item) {
        const std::uint32_t count = a_array.iSize;
        for (std::uint32_t i = 0; i < count; ++i) {
            item->~T();
            ++item;
        }
        a_array.Deallocate();
        a_array.iSize = 0;
    }
}

struct BSLensFlareRenderData
{
    float                                                                     fadeDistRadiusScale;  // 00
    float                                                                     colorInfluence;       // 04
    BSTArray<NiPointer<BSLensFlareSpriteRenderData>, BSTArrayHeapAllocator>   sprites;              // 08
};
static_assert(sizeof(BSLensFlareRenderData) == 0x20, "BSLensFlareRenderData size");

class BGSLensFlare : public TESForm, public BSLensFlareRenderData
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x262b20

    bool PrepareLoad(TESFile& a_mod);     // callee at 0x1e6900
    void LoadScriptData(TESFile* a_mod);  // callee at 0x1e6640
    void SetInitialized(bool a_set);      // callee at 0x1e60b0
};
static_assert(sizeof(BGSLensFlare) == 0x40, "BGSLensFlare size");
