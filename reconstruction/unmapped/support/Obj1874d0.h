// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1874d0, Obj1874d0::Function1874d0, Callee639b00, Callee639f00, local, a_arg1, Obj1874d0::unk00, Obj1874d0::unk08, Local1874d0, Local1874d0::unk00, PtrB1874d0, PtrB1874d0::unk00, PtrB1874d0::unk08, PtrB1874d0::unk10, PtrB1874d0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local1874d0;
struct PtrB1874d0;

struct Local1874d0
{
    std::uint32_t unk00;  // 00
};

struct PtrB1874d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};

void Callee639b00(std::uint64_t, void*, std::uint32_t);  // callee at 0x639b00, declared only
void Callee639f00(std::uint64_t, Local1874d0*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj1874d0
{
public:
    void Function1874d0(std::uint64_t a_arg1);

    void* unk00;  // 00
    PtrB1874d0* unk08;  // 08
};
