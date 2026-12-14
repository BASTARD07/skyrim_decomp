// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb0a710, Objb0a710::Functionb0a710, Calleead4290, Calleeb27910, a_arg1, PtrAb0a710, PtrAb0a710::unk00, PtrAb0a710::unk08, PtrAb0a710::unk10, PtrAb0a710::unk18, PtrAb0a710::unk20, PtrAb0a710::unk28, PtrAb0a710::unk30, PtrAb0a710::unk38, PtrAb0a710::unk40, PtrBb0a710, PtrBb0a710::unk00, PtrBb0a710::unk08, DataAb0a710, DataAb0a710::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb0a710;
struct PtrAb0a710;
struct PtrBb0a710;
struct DataAb0a710;

struct PtrAb0a710
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    void* unk40;  // 40
};

struct PtrBb0a710
{
    void* unk00;  // 00
    std::uint32_t unk08;  // 08
};

struct DataAb0a710
{
    PtrAb0a710* unk00;  // 00
};

PtrBb0a710* Calleead4290(void*);  // callee at 0xad4290, declared only
PtrAb0a710* Calleeb27910(Objb0a710*, void*, std::uint32_t);  // callee at 0xb27910, declared only

// A partial view of the class that owns the function.
class Objb0a710
{
public:
    PtrAb0a710* Functionb0a710(DataAb0a710* a_arg1);
};
