// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Functionf25dc0, DispatchObjF25dc0, DispatchFnF25dc0, g_dispatchTableF25dc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class DispatchObjF25dc0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual std::int32_t Unk_03();  // 0x18
};

using DispatchFnF25dc0 = void (*)(
    float a,
    DispatchObjF25dc0* obj,
    void* b,
    void* c,
    void* p5,
    void* p6,
    void* p7,
    void* p8);

extern DispatchFnF25dc0* g_dispatchTableF25dc0;

void Functionf25dc0(
    float a,
    DispatchObjF25dc0* obj,
    void* b,
    void* c,
    void* p5,
    void* p6,
    void* p7,
    void* p8);  // compared: 0xf25dc0
