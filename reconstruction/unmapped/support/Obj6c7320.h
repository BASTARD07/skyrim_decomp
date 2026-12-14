// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6c7320, Obj6c7320::Function6c7320, Callee5bb090, Callee5ba3d0, a_arg1, PtrA6c7320, PtrA6c7320::unk00, PtrA6c7320::unk08, PtrA6c7320::unk10, PtrA6c7320::unk18, PtrA6c7320::unk20, PtrA6c7320::unk28, PtrA6c7320::unk30, PtrA6c7320::unk38, PtrA6c7320::unk40, PtrA6c7320::unk48, PtrA6c7320::unk50, PtrA6c7320::unk58, PtrA6c7320::unk60, PtrA6c7320::unk68, PtrA6c7320::unk70, PtrA6c7320::unk78, PtrA6c7320::unk80, PtrA6c7320::unk88, PtrA6c7320::unk90, PtrA6c7320::unk98, PtrA6c7320::unkA0, PtrA6c7320::unkA8, PtrA6c7320::unkB0, PtrA6c7320::unkB8, PtrA6c7320::unkC0, DataA6c7320, DataA6c7320::unk00, DataA6c7320::unk08, DataA6c7320::unk10, DataA6c7320::unk18, DataA6c7320::unk20, DataA6c7320::unk28, DataA6c7320::unk30, DataA6c7320::unk38, DataA6c7320::unk40, DataA6c7320::unk48, DataA6c7320::unk50, DataA6c7320::unk58, DataA6c7320::unk60, DataA6c7320::unk68, DataA6c7320::unk70, DataA6c7320::unk78, DataA6c7320::unk80, DataA6c7320::unk88, DataA6c7320::unk90: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA6c7320;
struct DataA6c7320;

struct PtrA6c7320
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
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint32_t unkC0;  // C0
};

struct DataA6c7320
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
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint32_t unk90;  // 90
};

PtrA6c7320* Callee5bb090(DataA6c7320*);  // callee at 0x5bb090, declared only
void Callee5ba3d0(DataA6c7320*);  // callee at 0x5ba3d0, declared only

// A partial view of the class that owns the function.
class Obj6c7320
{
public:
    std::uint32_t Function6c7320(DataA6c7320* a_arg1);
};
