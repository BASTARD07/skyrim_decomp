// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj120b8b0, Obj120b8b0::Function120b8b0, Callee120c9e0, local3, local2, local1, a_arg1, a_arg2, a_arg3, Obj120b8b0::unk00, Obj120b8b0::unk04, Obj120b8b0::unk05, Obj120b8b0::unk06, Local1_120b8b0, Local1_120b8b0::unk00, Local1_120b8b0::unk08, Local2_120b8b0, Local3_120b8b0, Local3_120b8b0::unk00, Local3_120b8b0::unk01, Local3_120b8b0::unk02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local1_120b8b0;
struct Local2_120b8b0;
struct Local3_120b8b0;

struct Local1_120b8b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct Local2_120b8b0
{
    std::uint8_t unk00;  // 00
};

struct Local3_120b8b0
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
};

void Callee120c9e0(Local1_120b8b0*, Local2_120b8b0*, Local3_120b8b0*, std::uint64_t);  // callee at 0x120c9e0, declared only

// A partial view of the class that owns the function.
class Obj120b8b0
{
public:
    void Function120b8b0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);

    std::uint32_t unk00;  // 00
    std::uint8_t unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint8_t unk06;  // 06
};
