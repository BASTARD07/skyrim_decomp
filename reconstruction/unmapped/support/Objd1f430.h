// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd1f430, Objd1f430::Functiond1f430, Calleed1f460, a_arg1, Objd1f430::unk00, Objd1f430::unk08, Objd1f430::unk10, PtrAd1f430, PtrAd1f430::unk00, PtrAd1f430::unk08, PtrAd1f430::unk10, PtrAd1f430::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objd1f430;
struct PtrAd1f430;

struct PtrAd1f430
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};

void Calleed1f460(Objd1f430*, std::uint64_t, std::uint32_t, std::uint32_t, std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0xd1f460, declared only

// A partial view of the class that owns the function.
class Objd1f430
{
public:
    void Functiond1f430(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAd1f430* unk10;  // 10
};
