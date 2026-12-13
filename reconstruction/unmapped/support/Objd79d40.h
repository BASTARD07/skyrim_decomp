// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd79d40, Objd79d40::Functiond79d40, Member0_d79d40, Calleecfe280, Calleecf3250, Objd79d40::unk00, Objd79d40::unk08, Objd79d40::unk10, Objd79d40::unk18, Objd79d40::unk20, Objd79d40::unk28, Objd79d40::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_d79d40
{
};

void Calleecfe280(Member0_d79d40*);  // callee at 0xcfe280, declared only
void Calleecf3250(void*);  // callee at 0xcf3250, declared only

// A partial view of the class that owns the function.
class Objd79d40
{
public:
    std::uint32_t Functiond79d40();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
    std::uint64_t unk28;  // 28
    Member0_d79d40 unk30;  // 30
};
