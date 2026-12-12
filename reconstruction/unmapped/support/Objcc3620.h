// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcc3620, Objcc3620::Functioncc3620, Member0_cc3620, Calleec9a310, a_arg1, Objcc3620::Vfunc00, Objcc3620::unk08, Objcc3620::unk10, Objcc3620::unk18, Objcc3620::unk20, Objcc3620::unk28, Objcc3620::unk30, Objcc3620::unk38, Objcc3620::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_cc3620
{
};

void Calleec9a310(Member0_cc3620*, void*, std::uint64_t);  // callee at 0xc9a310, declared only

// A partial view of the class that owns the function.
class Objcc3620
{
public:
    void Functioncc3620(std::uint64_t a_arg1);

    virtual void Vfunc00(std::uint32_t);  // 00

    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member0_cc3620 unk40;  // 40
};
