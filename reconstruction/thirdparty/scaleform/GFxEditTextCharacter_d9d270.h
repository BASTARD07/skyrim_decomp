// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxEditTextCharacter, GRefCountNTSImpl, GRefCountNTSImpl::Release, GMemoryHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap::Alloc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TextAllocator, StyledText, StyledText::CopyTo, Slot00 through Slot09, g_globalHeap3275ae0, unk00, unk08, styledText, ownsFormats, unk18, SetStyledText: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GRefCountNTSImpl
{
public:
    void Release();  // callee at 0xcf3270
};

class GMemoryHeap
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t size, std::size_t align);  // 0A
};

extern GMemoryHeap* g_globalHeap3275ae0;  // rva: 0x3275ae0

// Placement form that takes the storage from a heap; it can come back empty.
inline void* operator new(std::size_t size, GMemoryHeap* heap) throw()
{
    return heap->Alloc(size, 0);
}

// Shared allocator the paragraphs and formats of a styled text come from.
class TextAllocator : public GRefCountNTSImpl
{
public:
    TextAllocator(GMemoryHeap* heap, bool ownsFormats);  // callee at 0xd8dbe0

    // 00
    std::uint64_t unk00[0x11];
};
static_assert(sizeof(TextAllocator) == 0x88, "allocator size as requested from the heap");

class StyledText : public GRefCountNTSImpl
{
public:
    explicit StyledText(TextAllocator* allocator);  // callee at 0xe3b120

    // Copies a range of this text into another styled text.
    void CopyTo(StyledText* destination, std::size_t startPos, std::size_t endPos) const;  // callee at 0xe3dc20

    // 00
    std::uint64_t unk00[0x9];
};
static_assert(sizeof(StyledText) == 0x48, "styled text size as requested from the heap");

class GFxEditTextCharacter
{
public:
    virtual void Slot00();

    void SetStyledText(const StyledText& source);  // compared: 0xd9d270

    // 08
    std::uint64_t unk08[0x2];
    // 18
    std::uint64_t unk18[0x4];
    // 38
    StyledText* styledText;
};
static_assert(offsetof(GFxEditTextCharacter, styledText) == 0x38, "styled text pointer sits at 0x38");
