// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// ActorMover::sub_1406E7860: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorMover, TESObjectREFR_78ffb0, Function78fd60: GUESS(low)
// unk00, field54, field60, a_actor, a_speed, a_arg, a_self, a_pos, a_field60, a_world: GUESS(low)
// TESObjectREFR_78ffb0::GetWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24); the PDB lists it as TESObjectREFR::GetWorldSpace_140299750
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR_78ffb0
{
public:
    void* GetWorldSpace();

    std::uint8_t unk00[0x54];  // 00
    float field54[3];          // 54, the type is a guess
    void* field60;             // 60
};
static_assert(offsetof(TESObjectREFR_78ffb0, field54) == 0x54, "TESObjectREFR_78ffb0::field54 offset");
static_assert(offsetof(TESObjectREFR_78ffb0, field60) == 0x60, "TESObjectREFR_78ffb0::field60 offset");

class ActorMover;
void Function78fd60(ActorMover* a_self, void* a_pos, void* a_field60, void* a_world, float a_speed, void* a_arg);

class ActorMover
{
public:
    void sub_1406E7860(TESObjectREFR_78ffb0* a_actor, float a_speed, void* a_arg);  // compared: 0x78ffb0
};
