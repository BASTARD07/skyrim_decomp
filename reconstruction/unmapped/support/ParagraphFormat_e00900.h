// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written by hand from the pinned image listing; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// ParagraphFormat: GUESS(low)
// ParagraphFormat::SetTabStops: GUESS(low); task name from the Scaleform::Render::Text namespace, origin not in the CrashLogger output
#pragma once

#include <cstdint>
#include <cstddef>

// TabStopArray: GUESS(low); stand-in holding the entry count the setter reads first.
struct TabStopArray
{
    std::uint32_t count;
};

// TabStopAllocator: GUESS(low); stand-in with the virtual slots the setter calls through.
class TabStopAllocator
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
    virtual void Slot10();
    virtual void Slot11();
    virtual void Release(void* p);
};

// g_tabStopAllocator: GUESS(low); global allocator read by the setter.
extern TabStopAllocator* g_tabStopAllocator;

class ParagraphFormat
{
public:
    // AttachTabStops: GUESS(low); external, installs the array
    void AttachTabStops(TabStopArray* tabs);
    void SetTabStops(TabStopArray* tabs);     // compared: 0xe00900

    std::uint8_t unk00[8];
    void* tabStops8;
    std::uint8_t unk10[0x0A];
    std::uint16_t flags1a;
};
