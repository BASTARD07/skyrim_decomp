// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objabba70, Objabba70::Functionabba70, Calleeabc200, Objabba70::unk00, Objabba70::unk08, Objabba70::unk10, Objabba70::unk18, Objabba70::unk20, Objabba70::unk28, Objabba70::unk30, Objabba70::unk38, Objabba70::unk40, Objabba70::unk48, Objabba70::unk50, Objabba70::unk58, Objabba70::unk60, Objabba70::unk68: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objabba70;

void Calleeabc200(Objabba70*, void*);  // callee at 0xabc200, declared only

// A partial view of the class that owns the function.
class Objabba70
{
public:
    void Functionabba70();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
    void* unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
};
