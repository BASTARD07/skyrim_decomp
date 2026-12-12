// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb5d230, Objb5d230::Functionb5d230, Calleeb5d280, Calleeb5d010, local, a_arg1, Localb5d230, DataAb5d230, DataAb5d230::unk00, DataAb5d230::unk08, DataAb5d230::unk10, DataAb5d230::unk18, DataAb5d230::unk20, DataAb5d230::unk28, DataAb5d230::unk30, DataAb5d230::unk38, DataAb5d230::unk40, DataAb5d230::unk48, DataAb5d230::unk50, DataAb5d230::unk58, DataAb5d230::unk60, PtrBb5d230, PtrBb5d230::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb5d230;
struct Localb5d230;
struct DataAb5d230;
struct PtrBb5d230;

struct Localb5d230
{

};

struct DataAb5d230
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint8_t unk60;  // 60
};

struct PtrBb5d230
{
    std::uint8_t unk00;  // 00
};

void Calleeb5d280(Localb5d230*, Objb5d230*, DataAb5d230*);  // callee at 0xb5d280, declared only
PtrBb5d230* Calleeb5d010(Localb5d230*, Objb5d230*, DataAb5d230*);  // callee at 0xb5d010, declared only

// A partial view of the class that owns the function.
class Objb5d230
{
public:
    void Functionb5d230(DataAb5d230* a_arg1);
};
