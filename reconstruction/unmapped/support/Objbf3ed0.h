// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbf3ed0, Objbf3ed0::Functionbf3ed0, Calleebf3c40, Calleeb5b3b0, Calleebf3f30, a_arg1, Objbf3ed0::unk00, Objbf3ed0::unk08, Objbf3ed0::unk10, PtrAbf3ed0, PtrAbf3ed0::unk00, PtrAbf3ed0::unk08, PtrAbf3ed0::unk10, PtrBbf3ed0, PtrBbf3ed0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbf3ed0;
struct PtrAbf3ed0;
struct PtrBbf3ed0;

struct PtrAbf3ed0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};

struct PtrBbf3ed0
{
    PtrAbf3ed0* unk00;  // 00
};

void Calleebf3c40(Objbf3ed0*, std::uint64_t);  // callee at 0xbf3c40, declared only
float Calleeb5b3b0(void*);  // callee at 0xb5b3b0, declared only
void Calleebf3f30(Objbf3ed0*, float, std::uint64_t);  // callee at 0xbf3f30, declared only

// A partial view of the class that owns the function.
class Objbf3ed0
{
public:
    void Functionbf3ed0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrBbf3ed0* unk10;  // 10
};
