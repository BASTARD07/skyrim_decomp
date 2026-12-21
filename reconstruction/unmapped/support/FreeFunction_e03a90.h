// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, GRefCountImplCore: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functione03a90, ReleaseGradientStops, GradientDatae03a90, stops, unk10, refCount, a_ptr, a_stops, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Free: GUESS(low)
// g_globalHeap3275ae0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();          // 00
    virtual void Slot01();           // 01
    virtual void Slot02();           // 02
    virtual void Slot03();           // 03
    virtual void Slot04();           // 04
    virtual void Slot05();           // 05
    virtual void Slot06();           // 06
    virtual void Slot07();           // 07
    virtual void Slot08();           // 08
    virtual void Slot09();           // 09
    virtual void Slot0A();           // 0A
    virtual void Slot0B();           // 0B
    virtual void Free(void* a_ptr);  // 0C (offset 0x60)
};

extern GMemoryHeap* g_globalHeap3275ae0;

inline void ReleaseGradientStops(void* a_stops);

inline void ReleaseGradientStops(void* a_stops)
{
    if (a_stops != nullptr) {
        g_globalHeap3275ae0->Free(a_stops);
    }
}

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // callee at 0xcf3100

    std::int32_t refCount;  // 08
};

class GradientDatae03a90 : public GRefCountImplCore
{
public:
    ~GradientDatae03a90() override;  // compared: 0xe03a90

    std::uint8_t unk10[0x08];  // 10
    void* stops;               // 18
};
static_assert(offsetof(GradientDatae03a90, stops) == 0x18, "GradientDatae03a90::stops offset");
