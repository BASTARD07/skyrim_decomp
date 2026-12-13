// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja9f100, Obja9f100::Functiona9f100, Calleea9f4e0, Member0_a9f100, Obja9f100::unk00, Obja9f100::unk08, Obja9f100::unk10, Obja9f100::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_a9f100
{
};

void Calleea9f4e0();  // callee at 0xa9f4e0, declared only

// A partial view of the class that owns the function.
class Obja9f100
{
public:
    Member0_a9f100* Functiona9f100();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_a9f100 unk18;  // 18
};
