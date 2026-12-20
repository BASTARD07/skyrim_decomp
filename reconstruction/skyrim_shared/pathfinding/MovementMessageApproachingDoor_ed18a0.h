// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MovementMessageApproachingDoor, MovementMessageApproachingDoor::Func3: CRASHLOGGER_PDB(59818@2026.10.24)
// DoorChannel: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class DoorChannel
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual std::uint32_t VFunc08(void* a_arg);  // 40
};

class MovementMessageApproachingDoor
{
public:
    std::uint32_t Func3(void* a_arg);

    std::uint8_t unk00[0x10];
    DoorChannel* unk10;  // 10
    DoorChannel* unk18;  // 18
};
