// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd1edb0, Objd1edb0::Functiond1edb0, Calleed0aa20, a_arg1, Objd1edb0::unk00, PtrAd1edb0, PtrAd1edb0::unk00, PtrAd1edb0::unk08, DataAd1edb0, DataAd1edb0::unk00, PtrBd1edb0, PtrBd1edb0::unk00, PtrBd1edb0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAd1edb0;
struct DataAd1edb0;
struct PtrBd1edb0;

struct PtrAd1edb0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct DataAd1edb0
{
    PtrAd1edb0* unk00;  // 00
};

struct PtrBd1edb0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

void Calleed0aa20(PtrAd1edb0*);  // callee at 0xd0aa20, declared only

// A partial view of the class that owns the function.
class Objd1edb0
{
public:
    bool Functiond1edb0(DataAd1edb0* a_arg1);

    PtrBd1edb0* unk00;  // 00
};
