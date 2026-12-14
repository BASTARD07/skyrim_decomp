// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objec6630, Objec6630::Functionec6630, Objec6630::unk00, Objec6630::unk08, Objec6630::unk10, Objec6630::unk18, PtrAec6630, PtrAec6630::unk00, PtrAec6630::unk08, PtrAec6630::unk10, PtrAec6630::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAec6630;

struct PtrAec6630
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// A partial view of the class that owns the function.
class Objec6630
{
public:
    bool Functionec6630() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrAec6630* unk18;  // 18
};
