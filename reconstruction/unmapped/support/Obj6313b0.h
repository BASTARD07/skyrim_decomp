// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x2a1790, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj6313b0, Member6313b0, member, Clear: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Member6313b0
{
public:
    ~Member6313b0();

    std::uint64_t unk00;  // 00
};

class Obj6313b0
{
public:
    ~Obj6313b0();

    void Clear();

    std::uint64_t unk00;  // 00
    Member6313b0 member;  // 08
};
