// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10f4e40, Obj10f4e40::Function10f4e40, Callee10f7640, local, a_arg1, a_arg2, a_arg3, Obj10f4e40::unk00, Obj10f4e40::unk08, Obj10f4e40::unk10, Local10f4e40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local10f4e40;

struct Local10f4e40
{

};

void Callee10f7640(void*, std::uint64_t, std::uint64_t, Local10f4e40*, std::uint64_t);  // callee at 0x10f7640, declared only

// A partial view of the class that owns the function.
class Obj10f4e40
{
public:
    void Function10f4e40(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
