// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc7f480, Objc7f480::Functionc7f480, Member0_c7f480, Calleec9cbf0, a_arg1, Objc7f480::Vfunc00, Objc7f480::unk08, Objc7f480::unk10, Objc7f480::unk18, Objc7f480::unk20, Objc7f480::unk28, Objc7f480::unk30, Objc7f480::unk38, Objc7f480::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_c7f480
{
};

void Calleec9cbf0(Member0_c7f480*, void*, void*, std::uint64_t);  // callee at 0xc9cbf0, declared only

// A partial view of the class that owns the function.
class Objc7f480
{
public:
    void Functionc7f480(std::uint64_t a_arg1);

    virtual void Vfunc00(std::uint32_t);  // 00

    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member0_c7f480 unk40;  // 40
};
