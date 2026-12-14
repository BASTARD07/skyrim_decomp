// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// ActorState: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState::Unk_01, ActorState::Unk_02, ActorState::Unk_03, ActorState::Unk_04, ActorState::Unk_05, ActorState::Unk_06, ActorState::Unk_07, ActorState::FillMovementData, ActorState::Function11d6b30, MovementData, MovementData::entries, MovementData::flags, MovementEntry, MovementEntry::target, ScoreMovementData120f660: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MovementEntry
{
    void* target;
};
static_assert(sizeof(MovementEntry) == 0x8, "a movement entry holds one pointer");

struct MovementData
{
    MovementEntry entries[5];
    std::uint32_t flags;
};
static_assert(offsetof(MovementData, flags) == 0x28, "flags follow the five entries");

// Consumes a filled movement record and the caller's scalar; returns its float score.
float ScoreMovementData120f660(float a_scalar, MovementData* a_data);

class ActorState
{
public:
    virtual ~ActorState();              // 00
    virtual void Unk_01();              // 01
    virtual void Unk_02();              // 02
    virtual void Unk_03();              // 03
    virtual void Unk_04();              // 04
    virtual void Unk_05();              // 05
    virtual void Unk_06();              // 06
    virtual void Unk_07();              // 07
    virtual bool FillMovementData(MovementData* a_data);  // 08

    // Asks the state to fill a movement record and scores it; zero when it has none.
    float Function11d6b30(float a_scalar);  // compared: 0x11d6b30

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");
