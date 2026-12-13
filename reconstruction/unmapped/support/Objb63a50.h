// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb63a50, Objb63a50::Functionb63a50, a_arg1, Objb63a50::unk00, Objb63a50::unk08, Objb63a50::unk10, Objb63a50::unk18, Objb63a50::unk20, Objb63a50::unk28, Objb63a50::unk30, DataAb63a50, DataAb63a50::unk00, PtrAb63a50, PtrAb63a50::unk00, PtrAb63a50::unk08, PtrAb63a50::unk10, PtrAb63a50::unk18, PtrAb63a50::unk20, PtrAb63a50::unk28, PtrAb63a50::unk30, PtrAb63a50::unk38, PtrBb63a50, PtrBb63a50::unk00, PtrBb63a50::unk08, PtrBb63a50::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb63a50;
struct PtrAb63a50;
struct PtrBb63a50;

struct DataAb63a50
{
    std::uint8_t unk00;  // 00
};

struct PtrAb63a50
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

struct PtrBb63a50
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAb63a50* unk10;  // 10
};

// A partial view of the class that owns the function.
class Objb63a50
{
public:
    DataAb63a50* Functionb63a50(DataAb63a50* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrBb63a50* unk28;  // 28
    std::uint64_t unk30;  // 30
};
