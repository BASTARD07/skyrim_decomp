// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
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

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    TESCondition condition;       // 20
};
static_assert(offsetof(Effect, condition) == 0x20, "condition offset");
static_assert(sizeof(Effect) == 0x28, "Effect size");
