// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcb54d0, Objcb54d0::Functioncb54d0, Calleecb1fc0, Calleecb20b0, local, a_arg1, Localcb54d0, Localcb54d0::unk00, Localcb54d0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objcb54d0;
struct Localcb54d0;

struct Localcb54d0
{
    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
};

std::uint64_t Calleecb1fc0(std::uint64_t, Localcb54d0*, Objcb54d0*);  // callee at 0xcb1fc0, declared only
void Calleecb20b0(std::uint64_t);  // callee at 0xcb20b0, declared only

// A partial view of the class that owns the function.
class Objcb54d0
{
public:
    void Functioncb54d0(std::uint64_t a_arg1);
};
