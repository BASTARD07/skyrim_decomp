// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// InfiniteList, InfiniteList::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// ListRect, ListEntryBuffer, InfiniteListBase, gListScaleBase, Slot00, left, top, right, bottom, posX, posY, viewWidth, viewHeight, maxVisible, entries, field00, field08, field10, field18, field20, itemWidth, itemHeight, unk08, unk1C, unk54: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ListRect
{
    float left;
    float top;
    float right;
    float bottom;
};
static_assert(sizeof(ListRect) == 0x10, "ListRect size");

extern float gListScaleBase;

struct ListEntryBuffer
{
    ListEntryBuffer()
        : field00(nullptr)
        , field08(nullptr)
        , field10(nullptr)
        , field18(nullptr)
    {
    }

    void* field00;
    void* field08;
    void* field10;
    void* field18;
};
static_assert(sizeof(ListEntryBuffer) == 0x20, "ListEntryBuffer size");

class InfiniteListBase
{
public:
    InfiniteListBase(void* parent, std::uint32_t flags, const ListRect& rect);

    virtual void Slot00();

    std::uint32_t unk08;
    float posX;
    float posY;
    float viewWidth;
    float viewHeight;
    std::uint8_t unk1C[0x34];
};
static_assert(offsetof(InfiniteListBase, posX) == 0x0C, "InfiniteListBase::posX offset");
static_assert(offsetof(InfiniteListBase, viewHeight) == 0x18, "InfiniteListBase::viewHeight offset");
static_assert(sizeof(InfiniteListBase) == 0x50, "InfiniteListBase size");

class InfiniteList : public InfiniteListBase
{
public:
    explicit InfiniteList(void* parent);  // compared: 0x1613860

    std::uint32_t maxVisible;
    std::uint32_t unk54;
    ListEntryBuffer entries;
    std::uint32_t field20;
    float itemWidth;
    float itemHeight;
};
static_assert(offsetof(InfiniteList, maxVisible) == 0x50, "InfiniteList::maxVisible offset");
static_assert(offsetof(InfiniteList, entries) == 0x58, "InfiniteList::entries offset");
static_assert(offsetof(InfiniteList, itemWidth) == 0x7C, "InfiniteList::itemWidth offset");
static_assert(offsetof(InfiniteList, itemHeight) == 0x80, "InfiniteList::itemHeight offset");
