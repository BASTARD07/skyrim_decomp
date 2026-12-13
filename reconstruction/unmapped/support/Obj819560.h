// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj819560, Obj819560::Function819560, i, Callee4681d0, Obj819560::unk00, Obj819560::unk08, Obj819560::unk10, Obj819560::unk18, Obj819560::unk20, Obj819560::unk28, Obj819560::unk30, DataA819560, DataA819560::unk00, PtrA819560, PtrA819560::unk00, PtrA819560::unk04, PtrA819560::unk08, PtrB819560, PtrB819560::unk00, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA819560;
struct PtrA819560;
struct PtrB819560;

struct DataA819560
{
    PtrB819560* unk00;  // 00
};

struct PtrA819560
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

struct PtrB819560
{
    std::uint32_t unk00;  // 00
};

void Callee4681d0(DataA819560*, std::uint32_t);  // callee at 0x4681d0, declared only

// A partial view of the class that owns the function.
class Obj819560
{
public:
    void Function819560(DataA819560* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    PtrA819560* unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
};
