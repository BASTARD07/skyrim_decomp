// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Effect: GUESS(low); the class name is the inventory placeholder.
// TESCondition: GUESS(low); class name from the TESCondition::Clear callee the listing resolves.
#pragma once

#include <cstdint>
#include <cstddef>

// Minimal view of the member at 0x20: only the members the body touches.
class TESCondition
{
public:
    void Clear();
    ~TESCondition();

private:
    void* unk00;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

class Effect
{
public:
    ~Effect();

    std::uint8_t unknown00[0x20];  // 00
    TESCondition condition;       // 20
};
static_assert(offsetof(Effect, condition) == 0x20, "condition offset");
static_assert(sizeof(Effect) == 0x28, "Effect size");
