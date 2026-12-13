// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj43fa50, Obj43fa50::Function43fa50, Member0_43fa50, Callee440330, a_arg1, a_arg2, a_arg3, Obj43fa50::unk00, Obj43fa50::unk08, Obj43fa50::unk10, Obj43fa50::unk18, Obj43fa50::unk20, Obj43fa50::unk28, Obj43fa50::unk30, Obj43fa50::unk38, Obj43fa50::unk40, Obj43fa50::unk48, Obj43fa50::unk50, Obj43fa50::unk58, Obj43fa50::unk60, Obj43fa50::unk68, Obj43fa50::unk70, Obj43fa50::unk78, DataB43fa50, DataB43fa50::unk00, DataB43fa50::unk08, DataB43fa50::unk10, DataB43fa50::unk18, DataB43fa50::unk20, DataB43fa50::unk28, DataB43fa50::unk30, DataB43fa50::unk38, DataB43fa50::unk40, DataB43fa50::unk48, DataB43fa50::unk50, DataB43fa50::unk58, DataB43fa50::unk60, DataB43fa50::unk68, DataB43fa50::unk70, DataB43fa50::unk78, DataB43fa50::unk80, DataB43fa50::unk88, DataC43fa50, DataC43fa50::unk00, DataC43fa50::unk08, DataC43fa50::unk10, DataC43fa50::unk18, DataC43fa50::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataB43fa50;
struct DataC43fa50;

struct Member0_43fa50
{
};

struct DataB43fa50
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
    Member0_43fa50 unk88;  // 88
};

struct DataC43fa50
{
    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
};

void Callee440330(std::uint64_t, Member0_43fa50*, void*, void*, float);  // callee at 0x440330, declared only

// A partial view of the class that owns the function.
class Obj43fa50
{
public:
    void Function43fa50(std::uint64_t a_arg1, DataB43fa50* a_arg2, DataC43fa50* a_arg3);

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
    float unk78;  // 78
};
