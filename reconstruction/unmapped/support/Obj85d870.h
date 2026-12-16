// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x88acc0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj85d870, First85d870, Second85d870, GetType, Function85d870, a_object, a_type: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class First85d870
{
public:
    std::uint32_t GetType();

    std::uint8_t unk00[0x218];  // 00
};

class Second85d870
{
public:
    std::uint64_t unk00;  // 00
};

class Obj85d870 : public First85d870, public Second85d870
{
public:
    static Second85d870* Function85d870(Obj85d870* a_object, std::uint32_t a_type);
};
