// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x5b8600, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj650f50, Front650f50, Second650f50, Run, Function650f50: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Front650f50
{
public:
    virtual ~Front650f50();

    void Run();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(Front650f50) == 0x18, "Front650f50 size");

class Second650f50
{
public:
    virtual std::uint32_t Function650f50() = 0;
};

class Obj650f50 : public Front650f50, public Second650f50
{
public:
    std::uint32_t Function650f50() override;
};
