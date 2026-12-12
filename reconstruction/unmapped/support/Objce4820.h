// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objce4820, Objce4820::Functionce4820, Calleece49c0, a_arg1, Objce4820::unk00, Objce4820::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Calleece49c0(std::uint64_t);  // callee at 0xce49c0, declared only

// A partial view of the class that owns the function.
class Objce4820
{
public:
    Objce4820& Functionce4820(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
