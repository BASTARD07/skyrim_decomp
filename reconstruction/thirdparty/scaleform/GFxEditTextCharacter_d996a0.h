// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the heap view follows CommonLibSSE-NG; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner, unproven: the function uses `this` only for the pointer at 0x70. The text field script object in the 0xd90520 and 0xd94160 units also owns something at 0x70, so it may be the real owner.
// GMemoryHeap, GMemoryHeap::~GMemoryHeap, GMemoryHeap::AllocAutoHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter, GFxEditTextCharacter::SetCompositionStyles, AllocInfo, kStyleStatId, HighlightStyle, CompositionStyles, background, text, underline, underlineStyle, styles, presentMask, compositionStyles, g_globalHeap3275ae0, StyleColor, raw, statId, owner, size, info, block, other, source, unk*, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Holds the statistics id of an allocation.
struct AllocInfo
{
    // Stores the id.
    explicit AllocInfo(std::uint32_t statId) : statId(statId) {}

    std::uint32_t statId;
};

// A partial view of the heap: only its virtual functions are reached here.
class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    // slot 0x0E
    virtual void* AllocAutoHeap(const void* owner, std::size_t size, const AllocInfo* info);
};

extern GMemoryHeap* g_globalHeap3275ae0;

// A color kept as one word; its four channels are not needed here.
class StyleColor
{
public:
    // Copies the word.
    StyleColor(const StyleColor& other) : raw(other.raw) {}
    // Copies the word.
    StyleColor& operator=(const StyleColor& other)
    {
        raw = other.raw;
        return *this;
    }

    std::uint32_t raw;
};

// How one part of the text being composed is drawn.
struct HighlightStyle
{
    StyleColor background;
    StyleColor text;
    StyleColor underline;
    // 0C
    std::uint8_t underlineStyle;
};
static_assert(0x10 == sizeof(HighlightStyle), "style stride in the listing");

// One style for each kind of composition segment, and which of them are set.
struct CompositionStyles
{
    // The allocation's statistics id.
    static constexpr std::uint32_t kStyleStatId = 0x146;

    // Takes the storage from the heap that holds the owner.
    static void* operator new(std::size_t size, const void* owner)
    {
        const AllocInfo info(kStyleStatId);
        return g_globalHeap3275ae0->AllocAutoHeap(owner, size, &info);
    }
    static void operator delete(void* block, const void* owner);

    HighlightStyle styles[5];
    // 50
    std::uint8_t presentMask;
};
static_assert(0x54 == sizeof(CompositionStyles), "allocation size in the listing");

// Holder named after the unit's file only; its real class is not known.
class GFxEditTextCharacter
{
public:
    // Stores a copy of the composition styles, allocating it on first use.
    void SetCompositionStyles(const CompositionStyles& source);

    std::uint8_t unk00[0x70];
    // 70
    CompositionStyles* compositionStyles;
};
static_assert(0x70 == offsetof(GFxEditTextCharacter, compositionStyles), "composition styles pointer");
