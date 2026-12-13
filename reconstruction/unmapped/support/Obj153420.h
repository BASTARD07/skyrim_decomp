// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj153420, Obj153420::Function153420, Callee1aa120, Callee152160, Callee1d1790, local, a_arg1, Obj153420::unk00, Obj153420::unk08, PtrA153420, PtrA153420::unk00, Local153420, Local153420::unk00, Local153420::unk04, Local153420::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA153420;
struct Local153420;

struct PtrA153420
{
    void* unk00;  // 00
};

struct Local153420
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

std::uint32_t Callee1aa120(std::uint64_t);  // callee at 0x1aa120, declared only
PtrA153420* Callee152160(void*);  // callee at 0x152160, declared only
void Callee1d1790(void*, std::uint64_t, Local153420*);  // callee at 0x1d1790, declared only

// A partial view of the class that owns the function.
class Obj153420
{
public:
    void Function153420(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
