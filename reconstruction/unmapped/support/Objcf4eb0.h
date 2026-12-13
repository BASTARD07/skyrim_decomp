// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcf4eb0, Objcf4eb0::Functioncf4eb0, Calleed125c0, Calleecf3250, Objcf4eb0::unk00, Objcf4eb0::unk08, Objcf4eb0::unk10, Objcf4eb0::unk18, Objcf4eb0::unk20, Objcf4eb0::unk28, Objcf4eb0::unk30, Objcf4eb0::unk38, Objcf4eb0::unk40, Objcf4eb0::unk48, Objcf4eb0::unk50, Objcf4eb0::unk58, Objcf4eb0::unk60, Objcf4eb0::unk68: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objcf4eb0;

void Calleed125c0(Objcf4eb0*);  // callee at 0xd125c0, declared only
void Calleecf3250(void*);  // callee at 0xcf3250, declared only

// A partial view of the class that owns the function.
class Objcf4eb0
{
public:
    void Functioncf4eb0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    void* unk68;  // 68
};
