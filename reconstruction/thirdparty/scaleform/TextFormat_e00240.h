// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142260000_f_o2.cpp:806
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_1_o2.cpp:143
// Scaleform, StringDH, pHeap, RefCountImpl, Release, Ptr, pObject, Render, Text, FontHandle, HTMLImageTagDesc, Allocator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TextFormat, SetBold, SetFontList, IsBold, IsFontHandleSet, ClearFontHandle, pAllocator, FontList, Url, pImageDesc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pFontHandle, ColorV, LetterSpacing, FontSize, FormatFlags, PresentMask, Format_Bold: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PresentMask_FontList, PresentMask_Bold, PresentMask_FontHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PresentMask_SingleFont, GetLength, CompareNoCase, AppendString, ToCStr, kDescriptorMask: GUESS(low) STANDIN
// a_bold, a_first, a_fontList, a_length, a_object, a_second, a_text: GUESS(low) STANDIN; parameter names
// Adapted bodies: operator=, IsBold, IsFontHandleSet, ClearFontHandle are treated as adapted; the sibling sources cited in this header have bodies of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421f0000_1_f4.cpp:1088
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14227aae0.cpp:804
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14226ef60.cpp:190
#pragma once

#include <cstddef>
#include <cstdint>

#include "GString_cfe280.h"

namespace Scaleform
{
// A text that remembers the heap it takes its memory from.
class StringDH : public GString
{
public:
    std::size_t GetLength() const;                                // callee at 0xcfeb40
    void AppendString(const char* a_text, std::size_t a_length);  // callee at 0xcfdd30

    // Zero when the first letters are equal, upper and lower case alike.
    static int CompareNoCase(const char* a_first, const char* a_second, std::size_t a_length);  // callee at 0xcfe300

    // The letters; the lowest two bits of the descriptor's address say which heap it came from.
    const char* ToCStr() const { return reinterpret_cast<const DataDesc*>(bits & kDescriptorMask)->data; }

    static constexpr std::uintptr_t kDescriptorMask = ~static_cast<std::uintptr_t>(3);

    void* pHeap;  // 08
};

class RefCountImpl
{
public:
    void Release();  // callee at 0xd4fb80
};

// Holds one reference to a shared object.
template <class C>
class Ptr
{
public:
    // Gives the old object back and takes over the new one.
    Ptr& operator=(C* a_object)
    {
        if (pObject)
        {
            pObject->Release();
        }
        pObject = a_object;
        return *this;
    }

    C* pObject;  // 00
};

namespace Render
{
namespace Text
{
class Allocator;
class HTMLImageTagDesc;

class FontHandle : public RefCountImpl
{
};

// How a run of text looks; the mask tells which of the fields are set.
class TextFormat
{
public:
    enum
    {
        Format_Bold = 0x1
    };

    enum
    {
        PresentMask_FontList = 0x4,
        PresentMask_Bold = 0x10,
        PresentMask_FontHandle = 0x800,
        PresentMask_SingleFont = 0x1000
    };

    void SetBold(bool a_bold);
    void SetFontList(const char* a_fontList, std::size_t a_length);

    bool IsBold() const { return (FormatFlags & Format_Bold) != 0; }
    bool IsFontHandleSet() const { return (PresentMask & PresentMask_FontHandle) != 0; }

    // Forgets the font that was found for the old settings.
    void ClearFontHandle()
    {
        pFontHandle = nullptr;
        PresentMask &= ~PresentMask_FontHandle;
    }

    Allocator*            pAllocator;     // 00
    StringDH              FontList;       // 08
    StringDH              Url;            // 18
    Ptr<HTMLImageTagDesc> pImageDesc;     // 28
    Ptr<FontHandle>       pFontHandle;    // 30
    std::uint32_t         ColorV;         // 38
    std::int16_t          LetterSpacing;  // 3C
    std::uint16_t         FontSize;       // 3E
    std::uint8_t          FormatFlags;    // 40
    std::uint16_t         PresentMask;    // 42
};
static_assert(offsetof(TextFormat, pFontHandle) == 0x30, "pFontHandle offset");
static_assert(offsetof(TextFormat, PresentMask) == 0x42, "PresentMask offset");
}
}
}
