// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IAnimationGraphManagerLoadingTask::sub_1404F14C0: CRASHLOGGER_PDB(59818@2026.10.24)
// IAnimationGraphManagerLoadingTask, BaseA_554780, BaseB_554780, Elem_554780, items: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BaseA_554780
{
public:
    virtual ~BaseA_554780();  // external: 0xbc55e0

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(BaseA_554780) == 0x38, "BaseA_554780 size");

class BaseB_554780
{
public:
    virtual ~BaseB_554780() = default;  // 00

    std::uint8_t unk08[0x58];  // 08
};
static_assert(sizeof(BaseB_554780) == 0x60, "BaseB_554780 size");

struct Elem_554780
{
    ~Elem_554780();  // external: 0x19aa10

    std::uint8_t unk00[0x118];  // 00
};
static_assert(sizeof(Elem_554780) == 0x118, "Elem_554780 size");

class IAnimationGraphManagerLoadingTask : public BaseA_554780, public BaseB_554780
{
public:
    virtual ~IAnimationGraphManagerLoadingTask();  // compared: 0x554780

    Elem_554780 items[2];  // 98
};
static_assert(offsetof(IAnimationGraphManagerLoadingTask, items) == 0x98, "IAnimationGraphManagerLoadingTask::items offset");
