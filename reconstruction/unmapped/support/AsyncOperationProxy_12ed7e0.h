// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AsyncOperationProxy::vfunc_1: CRASHLOGGER_PDB(59818@2026.10.24)
// AsyncOperationProxy, ValueProvider_12ed7e0, Control_12ed7e0, Handle_12ed7e0, State_12ed7e0, GetValue, Release, AcquireHandle, state: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ValueProvider_12ed7e0
{
public:
    virtual void Slot00();
    virtual float GetValue();  // 08
};

struct Control_12ed7e0
{
    std::uint8_t unk00[0x10];  // 00
    struct Inner_12ed7e0
    {
        void Release();  // external: 0x12ed4a0
    } inner;             // 10
};
static_assert(offsetof(Control_12ed7e0, inner) == 0x10, "Control_12ed7e0::inner offset");

struct Handle_12ed7e0
{
    ValueProvider_12ed7e0* ptr;  // 00
    Control_12ed7e0* ctrl;       // 08

    ~Handle_12ed7e0()
    {
        if (ctrl != nullptr) {
            ctrl->inner.Release();
        }
    }
};
static_assert(sizeof(Handle_12ed7e0) == 0x10, "Handle_12ed7e0 size");

struct State_12ed7e0
{
    Handle_12ed7e0 AcquireHandle();  // external: 0x12ed720
};

class AsyncOperationProxy
{
public:
    virtual void Slot00();
    virtual float vfunc_1();  // compared: 0x12ed7e0

    std::uint8_t unk08[0x08];  // 08
    State_12ed7e0 state;       // 10
};
static_assert(offsetof(AsyncOperationProxy, state) == 0x10, "AsyncOperationProxy::state offset");
