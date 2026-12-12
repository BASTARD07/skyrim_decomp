// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj60f890, Obj60f890::Function60f890, g_unk60f890_0, Callee1252b80, Callee60f410, Callee1252210, PtrA60f890, PtrA60f890::unk00, PtrA60f890::unk08, PtrA60f890::unk0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA60f890;

struct PtrA60f890
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint8_t unk0A;  // 0A
};

extern PtrA60f890* g_unk60f890_0;

void Callee1252b80(PtrA60f890*);  // callee at 0x1252b80, declared only
void Callee60f410();  // callee at 0x60f410, declared only
void Callee1252210(PtrA60f890*, std::uint32_t);  // callee at 0x1252210, declared only

// A partial view of the class that owns the function.
class Obj60f890
{
public:
    void Function60f890();
};
