// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner, unproven: the function uses `this` only for the text at 0x18, the styled text at 0x38 and one virtual call. The styled text at 0x38 sits where Scaleform::GFx::Clipboard keeps its own in the 0xd98d90 unit, and the character id of other units would fall inside this object's text, so a clipboard is more likely than the edit text character.
// GFxEditTextCharacter, GRefCountNTSImpl, GRefCountNTSImpl::Release, GMemoryHeap, WStringBuffer, WStringBuffer::SetString: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap::Alloc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TextAllocator, StyledText, StyledText::CopyTo, Slot00 through Slot09, g_globalHeap3275ae0, unk10, unk08, heap, size, align, allocator, source, destination, startPos, endPos, styledText, newText, newLength, sourceLength, ownsFormats, SetTextAndStyle, OnTextChanged, ToWStr, GetLength, kEmptyWideText1a273a8, text, length, reservedText, reservedSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountNTSImpl.h"

// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern const wchar_t kEmptyWideText1a273a8[];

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

    // 10
    std::uint64_t unk10[0xF];
};
static_assert(sizeof(TextAllocator) == 0x88, "allocator size as requested from the heap");

class StyledText : public GRefCountNTSImpl
{
public:
    explicit StyledText(TextAllocator* allocator);  // callee at 0xe3b120

    // Copies a range of this text into another styled text.
    void CopyTo(StyledText* destination, std::size_t startPos, std::size_t endPos) const;  // callee at 0xe3dc20

    // 10
    std::uint64_t unk10[0x7];
};
static_assert(sizeof(StyledText) == 0x48, "styled text size as requested from the heap");

class WStringBuffer
{
public:
    void SetString(const wchar_t* source, std::size_t sourceLength);  // callee at 0xe2e800

    // The text, or an empty one when there is none.
    const wchar_t* ToWStr() const { return text ? text : kEmptyWideText1a273a8; }
    // The length in characters.
    std::size_t GetLength() const { return length; }

    // 00
    wchar_t* text;
    // 08
    std::size_t length;
    // 10
    wchar_t* reservedText;
    // 18
    std::size_t reservedSize;
};
static_assert(sizeof(WStringBuffer) == 0x20, "wide buffer size");

// Holder named after the unit's file only; its real class is not known.
class GFxEditTextCharacter
{
public:
    virtual void Slot00();
    virtual void OnTextChanged(const wchar_t* newText, std::size_t newLength);  // 01

    void SetTextAndStyle(const wchar_t* newText, std::size_t newLength, const StyledText& source);  // compared: 0xd9d5b0

    // 08
    std::uint64_t unk08[0x2];
    // 18
    WStringBuffer text;
    // 38
    StyledText* styledText;
};
static_assert(offsetof(GFxEditTextCharacter, styledText) == 0x38, "styled text pointer sits at 0x38");
