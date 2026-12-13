// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj111990, Obj111990::Function111990, count, i, p, Callee110390, Calleece0ed0, Obj111990::unk00, Obj111990::unk08, Obj111990::unk10, PtrA111990, PtrA111990::unk00, PtrA111990::unk08, PtrA111990::unk10, PtrA111990::unk18, PtrA111990::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj111990;
struct PtrA111990;

struct PtrA111990
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

void Callee110390(PtrA111990*);  // callee at 0x110390, declared only
void Calleece0ed0(Obj111990*);  // callee at 0xce0ed0, declared only

// A partial view of the class that owns the function.
class Obj111990
{
public:
    void Function111990();

    PtrA111990* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
