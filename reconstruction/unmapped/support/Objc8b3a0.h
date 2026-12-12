// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc8b3a0, Objc8b3a0::Functionc8b3a0, Member0_c8b3a0, Calleec9cbf0, a_arg1, Objc8b3a0::Vfunc00, Objc8b3a0::unk08, Objc8b3a0::unk10, Objc8b3a0::unk18, Objc8b3a0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_c8b3a0
{
};

void Calleec9cbf0(Member0_c8b3a0*, void*, void*, std::uint64_t);  // callee at 0xc9cbf0, declared only

// A partial view of the class that owns the function.
class Objc8b3a0
{
public:
    void Functionc8b3a0(std::uint64_t a_arg1);

    virtual void Vfunc00(std::uint32_t);  // 00

    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
    Member0_c8b3a0 unk20;  // 20
};
