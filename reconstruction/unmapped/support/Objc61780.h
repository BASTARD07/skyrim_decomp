// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc61780, Objc61780::Functionc61780, Calleec617b0, a_arg1, Objc61780::unk00, Objc61780::unk08, Objc61780::unk10, PtrAc61780, PtrAc61780::unk00, PtrAc61780::unk08, PtrAc61780::unk10, PtrAc61780::unk18, PtrAc61780::unk20, PtrBc61780, PtrBc61780::unk00, PtrBc61780::unk08, PtrBc61780::unk10, PtrCc61780, PtrCc61780::unk00, PtrCc61780::unk08, PtrCc61780::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc61780;
struct PtrBc61780;
struct PtrCc61780;

struct PtrAc61780
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    PtrBc61780* unk20;  // 20
};

struct PtrBc61780
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrCc61780* unk10;  // 10
};

struct PtrCc61780
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};

void Calleec617b0(void*);  // callee at 0xc617b0, declared only

// A partial view of the class that owns the function.
class Objc61780
{
public:
    std::uint64_t Functionc61780(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAc61780* unk10;  // 10
};
