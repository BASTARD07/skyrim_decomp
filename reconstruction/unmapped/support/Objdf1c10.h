// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdf1c10, Objdf1c10::Functiondf1c10, Calleedf1b40, Calleee69540, Objdf1c10::unk00, Objdf1c10::unk08, Objdf1c10::unk10, Objdf1c10::unk18, Objdf1c10::unk20, Objdf1c10::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleedf1b40(void*);  // callee at 0xdf1b40, declared only
void Calleee69540(void*);  // callee at 0xe69540, declared only

// A partial view of the class that owns the function.
class Objdf1c10
{
public:
    void Functiondf1c10();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
    void* unk28;  // 28
};
