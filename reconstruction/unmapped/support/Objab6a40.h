// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab6a40, Objab6a40::Functionab6a40, a_arg1, Objab6a40::unk00, Objab6a40::unk08, Objab6a40::unk10, Objab6a40::unk18, DataAab6a40, DataAab6a40::unk00, PtrAab6a40, PtrAab6a40::unk00, PtrAab6a40::unk04, PtrAab6a40::unk08, PtrAab6a40::unk0C, PtrAab6a40::unk10, PtrAab6a40::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAab6a40;
struct PtrAab6a40;

struct DataAab6a40
{
    std::uint8_t unk00;  // 00
};

struct PtrAab6a40
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};

// A partial view of the class that owns the function.
class Objab6a40
{
public:
    DataAab6a40* Functionab6a40(DataAab6a40* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAab6a40* unk10;  // 10
    std::int32_t unk18;  // 18
};
