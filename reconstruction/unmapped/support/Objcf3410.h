// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcf3410, Objcf3410::Functioncf3410, g_unkcf3410_0, g_unkcf3410_1, Calleed163d0, Calleecf3250, Member0_cf3410, Objcf3410::unk00, Objcf3410::unk08, Objcf3410::unk10, Objcf3410::unk18, Member1_cf3410, Objcf3410::unk20, Objcf3410::unk28, Objcf3410::unk30, Objcf3410::unk38, Objcf3410::unk40, Objcf3410::unk48, Objcf3410::unk50, Objcf3410::unk58, Objcf3410::unk60, Objcf3410::unk68: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objcf3410;

struct Member0_cf3410
{
};

struct Member1_cf3410
{
};

extern Member0_cf3410 g_unkcf3410_0;
extern Member1_cf3410 g_unkcf3410_1;

void Calleed163d0(Objcf3410*);  // callee at 0xd163d0, declared only
void Calleecf3250(void*);  // callee at 0xcf3250, declared only

// A partial view of the class that owns the function.
class Objcf3410
{
public:
    void Functioncf3410();

    Member0_cf3410* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_cf3410* unk20;  // 20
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
