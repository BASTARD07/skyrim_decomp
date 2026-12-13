// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje33a70, Obje33a70::Functione33a70, value, Calleee336e0, a_arg1, Obje33a70::unk00, Obje33a70::unk08, Obje33a70::unk10, Obje33a70::unk14, Obje33a70::unk18, PtrAe33a70, PtrAe33a70::unk00, PtrBe33a70, PtrBe33a70::unk00, DataAe33a70, DataAe33a70::unk00, DataAe33a70::unk08, DataAe33a70::unk10, DataAe33a70::unk14, DataAe33a70::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAe33a70;
struct PtrBe33a70;
struct DataAe33a70;

struct PtrAe33a70
{
    std::uint64_t unk00;  // 00
};

struct PtrBe33a70
{
    std::uint64_t unk00;  // 00
};

struct DataAe33a70
{
    PtrAe33a70* unk00;  // 00
    PtrBe33a70* unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};

void Calleee336e0(PtrAe33a70*, std::uint32_t, PtrBe33a70*);  // callee at 0xe336e0, declared only

// A partial view of the class that owns the function.
class Obje33a70
{
public:
    std::uint32_t Functione33a70(DataAe33a70* a_arg1);

    PtrAe33a70* unk00;  // 00
    PtrBe33a70* unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};
