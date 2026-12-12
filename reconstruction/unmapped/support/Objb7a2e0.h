// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb7a2e0, Objb7a2e0::Functionb7a2e0, Calleeb54d10, local, a_arg1, Localb7a2e0, DataAb7a2e0, DataAb7a2e0::unk00, DataAb7a2e0::unk08, PtrBb7a2e0, PtrBb7a2e0::unk00, PtrBb7a2e0::unk08, PtrBb7a2e0::unk10, PtrBb7a2e0::unk18, PtrBb7a2e0::unk20, PtrBb7a2e0::unk28, PtrBb7a2e0::unk30, PtrBb7a2e0::unk38, PtrBb7a2e0::unk40, PtrBb7a2e0::unk48, PtrBb7a2e0::unk50, PtrBb7a2e0::unk58, PtrBb7a2e0::unk60, PtrCb7a2e0, PtrCb7a2e0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Localb7a2e0;
struct DataAb7a2e0;
struct PtrBb7a2e0;
struct PtrCb7a2e0;

struct Localb7a2e0
{

};

struct DataAb7a2e0
{
    std::uint64_t unk00;  // 00
    PtrBb7a2e0* unk08;  // 08
};

struct PtrBb7a2e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    PtrCb7a2e0* unk60;  // 60
};

struct PtrCb7a2e0
{
    void* unk00;  // 00
};

void Calleeb54d10(void*, Localb7a2e0*, void*);  // callee at 0xb54d10, declared only

// A partial view of the class that owns the function.
class Objb7a2e0
{
public:
    void Functionb7a2e0(DataAb7a2e0* a_arg1);
};
