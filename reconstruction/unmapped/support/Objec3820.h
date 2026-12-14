// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objec3820, Objec3820::~Objec3820, Member0_ec3820, Calleeebfdc0, Calleeec1680, Objec3820::unk08, Objec3820::unk10, Objec3820::unk18, Objec3820::unk20, Objec3820::Objec3820, Member0_ec3820::unk00, Member0_ec3820::unk08, Member0_ec3820::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objec3820;

struct Member0_ec3820
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// noexcept: target exception data shows no unwind state
void Calleeebfdc0(Member0_ec3820*) noexcept;  // callee at 0xebfdc0, declared only
// noexcept: target exception data shows no unwind state
void Calleeec1680(Objec3820*) noexcept;  // callee at 0xec1680, declared only

// A partial view of the class that owns the destructor.
class Objec3820
{
public:
    Objec3820();
    virtual ~Objec3820()
    {
        Calleeebfdc0(&unk20);
        Calleeec1680(this);
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_ec3820 unk20;  // 20
};
