// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje4d560, Obje4d560::Functione4d560, Calleee41280, local2, local1, a_arg1, Obje4d560::unk00, Obje4d560::unk08, Obje4d560::unk10, Local1_e4d560, Local1_e4d560::unk00, Local1_e4d560::unk08, Local2_e4d560, Local2_e4d560::unk00, PtrAe4d560, PtrAe4d560::unk00, PtrAe4d560::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local1_e4d560;
struct Local2_e4d560;
struct PtrAe4d560;

struct Local1_e4d560
{
    PtrAe4d560* unk00;  // 00
    std::int64_t unk08;  // 08
};

struct Local2_e4d560
{
    std::uint64_t unk00;  // 00
};

struct PtrAe4d560
{
    std::uint64_t unk00;  // 00
    std::int32_t unk08;  // 08
};

void Calleee41280(void*, Local1_e4d560*, std::uint64_t, Local2_e4d560*);  // callee at 0xe41280, declared only

// A partial view of the class that owns the function.
class Obje4d560
{
public:
    std::uint64_t Functione4d560(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
