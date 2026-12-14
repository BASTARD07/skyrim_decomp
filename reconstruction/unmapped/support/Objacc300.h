// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objacc300, Objacc300::Functionacc300, Calleeacfc70, local, a_arg1, a_arg2, DataAacc300, DataAacc300::unk00, DataAacc300::unk08, Localacc300, Localacc300::unk00, Localacc300::unk04, Localacc300::unk08, Localacc300::unk10, Localacc300::unk18, DataBacc300, DataBacc300::unk00, DataBacc300::unk04, DataBacc300::unk08, DataBacc300::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objacc300;
struct DataAacc300;
struct Localacc300;

struct DataAacc300
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct Localacc300
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataBacc300
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

void Calleeacfc70(Objacc300*, DataAacc300*, Localacc300*);  // callee at 0xacfc70, declared only

// A partial view of the class that owns the function.
class Objacc300
{
public:
    void Functionacc300(DataAacc300* a_arg1, DataBacc300* a_arg2);
};
