// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original
// GString, GString::Functioncfc900, GString::node, GStringData, GStringData::size, GStringData::refCount, GStringData::text: GUESS(low)
// GStringHeap, GStringHeap::Slot0, GStringHeap::Slot1, GStringHeap::Slot2, GStringHeap::Slot3, GStringHeap::Slot4: GUESS(low)
// GStringHeap::Slot5, GStringHeap::Slot6, GStringHeap::Slot7, GStringHeap::Slot8, GStringHeap::Slot9, GStringHeap::Alloc: GUESS(low)
// g_nullStringData, g_stringHeap, src, length, bytes, align, block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GStringData
{
    std::size_t   size;
    volatile long refCount;
    char          text[1];
};
static_assert(offsetof(GStringData, refCount) == 0x08, "refCount offset");
static_assert(offsetof(GStringData, text) == 0x0C, "text offset");

class GStringHeap
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void* Alloc(std::size_t bytes, std::size_t align);
};

extern GStringData  g_nullStringData;
extern GStringHeap* g_stringHeap;

class GString
{
public:
    GString* Functioncfc900(const char* src, std::size_t length);

    GStringData* node;
};
