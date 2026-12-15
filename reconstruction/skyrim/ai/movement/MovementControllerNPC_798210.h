// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// MovementControllerNPC::Function798210: GUESS(low)
// FunctionSlot01, Function7a78d0, Function12155c0, Function7a7b90, PointeeView798210, Holder798210, refCount, ptr, held, a_arg, a_base, a_out: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class PointeeView798210
{
public:
    virtual ~PointeeView798210();

    std::int32_t refCount;  // 08
};

class Holder798210
{
public:
    Holder798210() : ptr(nullptr) {}
    ~Holder798210()
    {
        PointeeView798210* held = ptr;
        // InterlockedExchangeAdd atomically decrements the reference count
        if (held && _InterlockedExchangeAdd(reinterpret_cast<long*>(&held->refCount), -1) == 1) {
            delete held;
        }
    }

    PointeeView798210* ptr;  // 00
};

void* Function7a78d0();
bool Function12155c0(void* a_base, void* a_arg, Holder798210* a_out);
void Function7a7b90(PointeeView798210* a_object, float a_arg);

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();
    virtual void FunctionSlot01();
    void Function798210(float a_arg);
};
