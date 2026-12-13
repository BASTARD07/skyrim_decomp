// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj590ff0, Obj590ff0::Function590ff0, Callee596750, Callee5a7780, Callee586990, Callee59b760, Callee585f00, Callee582830, g_unk590ff0_0, Callee5f3ce0, Calleecf3250, Obj590ff0::unk00, Obj590ff0::unk08, Obj590ff0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk590ff0_0;

void Callee596750();  // callee at 0x596750, declared only
void Callee5a7780();  // callee at 0x5a7780, declared only
void Callee586990();  // callee at 0x586990, declared only
void Callee59b760();  // callee at 0x59b760, declared only
void Callee585f00();  // callee at 0x585f00, declared only
void Callee582830();  // callee at 0x582830, declared only
void Callee5f3ce0(std::uint64_t);  // callee at 0x5f3ce0, declared only
void Calleecf3250(void*);  // callee at 0xcf3250, declared only

// A partial view of the class that owns the function.
class Obj590ff0
{
public:
    void Function590ff0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
