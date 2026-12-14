// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2968a0, Obj2968a0::Function2968a0, Callee296f50, a_arg1, a_arg2, a_arg3, a_arg4, DataA2968a0, DataA2968a0::unk00, DataA2968a0::unk08, DataA2968a0::unk10, DataA2968a0::unk18, DataA2968a0::unk1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj2968a0;
struct DataA2968a0;

struct DataA2968a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A;  // 1A
};

void Callee296f50(Obj2968a0*, std::uint32_t, DataA2968a0*, std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0x296f50, declared only

// A partial view of the class that owns the function.
class Obj2968a0
{
public:
    void Function2968a0(DataA2968a0* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint32_t a_arg4);
};
