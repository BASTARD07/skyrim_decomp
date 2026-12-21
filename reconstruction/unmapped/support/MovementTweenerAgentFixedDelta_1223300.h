// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// MovementTweenerAgentFixedDelta: CRASHLOGGER_PDB(59818@2026.10.24)
// PrimaryBase1223300, MidBase1223300, StoreLeaf1215fa0, TailBase1223300, ReleaseTarget1223300, g_key1223300, memberA8, Slot00..Slot04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint8_t g_key1223300;

class ReleaseTarget1223300
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04(void* a_key) = 0;
};

class PrimaryBase1223300
{
public:
    virtual ~PrimaryBase1223300();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(PrimaryBase1223300) == 0x18, "PrimaryBase1223300 size");

class MidBase1223300
{
public:
    virtual void MidSlot00() = 0;

protected:
    ~MidBase1223300() = default;
};
static_assert(sizeof(MidBase1223300) == 0x08, "MidBase1223300 size");

class StoreLeaf1215fa0
{
public:
    virtual ~StoreLeaf1215fa0();
};
static_assert(sizeof(StoreLeaf1215fa0) == 0x08, "StoreLeaf1215fa0 size");

class TailBase1223300 : public StoreLeaf1215fa0
{
public:
    ~TailBase1223300() override
    {
    }
};
static_assert(sizeof(TailBase1223300) == 0x08, "TailBase1223300 size");

class MovementTweenerAgentFixedDelta
    : public PrimaryBase1223300
    , public MidBase1223300
    , public TailBase1223300
{
public:
    ~MovementTweenerAgentFixedDelta() override;

    std::uint8_t unk28[0x80];
    ReleaseTarget1223300* memberA8;
};
static_assert(offsetof(MovementTweenerAgentFixedDelta, memberA8) == 0xA8, "MovementTweenerAgentFixedDelta::memberA8 offset");
static_assert(sizeof(MovementTweenerAgentFixedDelta) == 0xB0, "MovementTweenerAgentFixedDelta size");
