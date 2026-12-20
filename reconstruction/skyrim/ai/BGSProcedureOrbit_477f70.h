// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureOrbit: GUESS(low)
// BGSProcedureOrbit::Process: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function6af250: CRASHLOGGER_PDB(59818@2026.10.24)
// GrabArgs, GrabState, Character, Vtbl90, Vtbl48, method90, method48, memberF8, field8, done,
// Function478170, Function4786a0, unknown00: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class Character;
class BGSProcedureOrbit;

struct GrabState
{
    std::uint8_t unknown00[8];  // 00
    void*        field8;        // 08
    std::uint8_t unknown10[8];  // 10
    bool         done;         // 18
};

struct GrabArgs
{
    Character** actor;  // 00
    GrabState*  state;  // 08
};

class Character
{
public:
    std::int32_t Function6af250();  // 0x6af250

    std::uint8_t unknown00[0xF8];  // 00
    void*        memberF8;         // F8
};

struct Vtbl90
{
    std::uint8_t unknown00[0x90];
    bool (*method90)(void* a_self);
};

struct Vtbl48
{
    std::uint8_t unknown00[0x48];
    void (*method48)(void* a_self, GrabArgs* a_args);
};

class BGSProcedureOrbit
{
public:
    void Process(GrabArgs* args);  // compared: 0x477f70
    void Function478170(GrabArgs* args);
    void Function4786a0(GrabArgs* args);

    std::uint8_t unknown00[8];  // 00
};
