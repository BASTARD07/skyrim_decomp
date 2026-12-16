// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x5b8600, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj650ee0, Front650ee0, Second650ee0, Run, Function650ee0: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Front650ee0
{
public:
    virtual ~Front650ee0();

    void Run();
};
static_assert(sizeof(Front650ee0) == 0x8, "Front650ee0 size");

class Second650ee0
{
public:
    virtual std::uint32_t Function650ee0() = 0;
};

class Obj650ee0 : public Front650ee0, public Second650ee0
{
public:
    std::uint32_t Function650ee0() override;
};
