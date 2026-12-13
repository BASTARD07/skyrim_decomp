// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj124af90, Obj124af90::Function124af90, Member0_124af90, Member1_124af90, a_arg1, Obj124af90::unk00, Obj124af90::unk04, Obj124af90::unk05, Obj124af90::unk06, Obj124af90::unk08, DataA124af90, DataA124af90::Vfunc00, DataA124af90::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_124af90
{
};

struct Member1_124af90
{
};

struct DataA124af90
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(void*);  // 01

};

// A partial view of the class that owns the function.
class Obj124af90
{
public:
    void Function124af90(DataA124af90* a_arg1);

    std::uint32_t unk00;  // 00
    Member0_124af90 unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    Member1_124af90 unk08;  // 08
};
