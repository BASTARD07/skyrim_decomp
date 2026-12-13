// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj35eda0, Obj35eda0::Function35eda0, Callee2e2a50, Member0_35eda0, Callee16ff80, Callee1701b0, a_arg1, a_arg2, DataB35eda0, DataB35eda0::unk00, DataB35eda0::unk08, DataB35eda0::unk10, DataB35eda0::unk18, DataB35eda0::unk20, DataB35eda0::unk28, DataB35eda0::unk30, DataB35eda0::unk38, DataB35eda0::unk40, DataB35eda0::unk48, DataB35eda0::unk50, DataB35eda0::unk58, DataB35eda0::unk60, DataB35eda0::unk68, DataB35eda0::unk70: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataB35eda0;

struct Member0_35eda0
{
};

struct DataB35eda0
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
    Member0_35eda0 unk70;  // 70
};

void Callee2e2a50(DataB35eda0*);  // callee at 0x2e2a50, declared only
void Callee16ff80(Member0_35eda0*);  // callee at 0x16ff80, declared only
void Callee1701b0(Member0_35eda0*);  // callee at 0x1701b0, declared only

// A partial view of the class that owns the function.
class Obj35eda0
{
public:
    bool Function35eda0(void* a_arg1, DataB35eda0* a_arg2);
};
