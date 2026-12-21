// Source exposure: mixed (and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSGamepadDevice, BSGamepadDevice::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// GamepadBase, GamepadMiddle, Cleanup, Member18, Member48, Member70, member18, member48, member70: GUESS(low) STANDIN; offsets read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// Member18: GUESS(low) STANDIN; member at +0x18 destroyed through its out-of-line destructor
class Member18
{
public:
    ~Member18();
    std::uint8_t unknown00[8];
};

// Member48: GUESS(low) STANDIN; member at +0x48 destroyed through its out-of-line destructor
class Member48
{
public:
    ~Member48();
    std::uint8_t unknown00[0x28];
};

// GamepadBase: GUESS(low) STANDIN; primary base with an inline empty destructor
class GamepadBase
{
public:
    virtual ~GamepadBase() {}

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// GamepadMiddle: GUESS(low) STANDIN; destructor body calls the cleanup routine before members destruct
class GamepadMiddle : public GamepadBase
{
public:
    ~GamepadMiddle()
    {
        Cleanup();
    }
    void Cleanup();

    Member18 member18;            // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    Member48 member48;            // 48
};

// Member70: GUESS(low) STANDIN; member at +0x70 destroyed first
class Member70
{
public:
    ~Member70();
    std::uint8_t unknown00[0x60];
};

class BSGamepadDevice : public GamepadMiddle
{
public:
    BSGamepadDevice();

    Member70 member70;   // 70
};
static_assert(sizeof(BSGamepadDevice) == 0xD0, "BSGamepadDevice size");
static_assert(offsetof(BSGamepadDevice, member70) == 0x70, "member70 offset");
static_assert(offsetof(BSGamepadDevice, member48) == 0x48, "member48 offset");
static_assert(offsetof(BSGamepadDevice, member18) == 0x18, "member18 offset");
