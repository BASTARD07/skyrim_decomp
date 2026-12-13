// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab0540, Objab0540::Functionab0540, Calleeab1a50, a_arg1, a_arg2, a_arg3, Objab0540::unk00, Objab0540::unk08, PtrAab0540, PtrAab0540::unk00, PtrAab0540::unk08, PtrAab0540::unk10, PtrAab0540::unk18, PtrAab0540::unk1C, PtrAab0540::unk1E: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAab0540;

struct PtrAab0540
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint16_t unk1C;  // 1C
    std::uint16_t unk1E;  // 1E
};

PtrAab0540* Calleeab1a50(std::uint64_t, std::uint64_t);  // callee at 0xab1a50, declared only

// A partial view of the class that owns the function.
class Objab0540
{
public:
    void Functionab0540(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    PtrAab0540* unk08;  // 08
};
