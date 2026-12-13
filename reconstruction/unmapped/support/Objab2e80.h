// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab2e80, Objab2e80::Functionab2e80, GlobalAab2e80, GlobalAab2e80::unk00, GlobalAab2e80::unk08, GlobalAab2e80::unk10, PtrAab2e80, PtrAab2e80::unk00, PtrAab2e80::unk08, g_unkab2e80_0, Calleeab3170: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct GlobalAab2e80
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct PtrAab2e80
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};

extern GlobalAab2e80 g_unkab2e80_0;

PtrAab2e80* Calleeab3170(GlobalAab2e80*);  // callee at 0xab3170, declared only

// A partial view of the class that owns the function.
class Objab2e80
{
public:
    static void Functionab2e80();
};
