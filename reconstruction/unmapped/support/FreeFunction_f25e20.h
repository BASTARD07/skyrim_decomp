// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Functionf25e20, DispatchObjF25e20, DispatchFnF25e20, g_dispatchTableF25e20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class DispatchObjF25e20
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual std::int32_t Unk_03();  // 0x18
};

using DispatchFnF25e20 = void (*)(
    float a,
    DispatchObjF25e20* obj,
    void* b,
    void* c,
    void* p5,
    void* p6,
    void* p7,
    void* p8,
    void* p9,
    bool flag,
    void* p11);

extern DispatchFnF25e20* g_dispatchTableF25e20;

void Functionf25e20(
    float a,
    DispatchObjF25e20* obj,
    void* b,
    void* c,
    void* p5,
    void* p6,
    void* p7,
    void* p8,
    void* p9,
    bool flag,
    void* p11);  // compared: 0xf25e20
