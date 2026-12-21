// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IMovementQueryState::Func2_1410B8F30: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementQueryState, Owner_11cad90, Prefix_11cad90, GetTarget, CheckTarget_11cad90, CheckOwnerState, flag48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_11cad90
{
    bool CheckOwnerState();  // external: 0x11d69f0
};

struct Prefix_11cad90
{
    Owner_11cad90* owner;      // 00
    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(Prefix_11cad90) == 0x18, "Prefix_11cad90 size");

bool CheckTarget_11cad90(void* a_target);  // external: 0x12442c0

class IMovementQueryState
{
public:
    virtual void Slot00();
    virtual void* GetTarget();           // 08
    virtual bool Func2_1410B8F30();      // compared: 0x11cad90

    std::uint8_t unk08[0x40];  // 08
    std::uint32_t flag48;      // 48
};
static_assert(offsetof(IMovementQueryState, flag48) == 0x48, "IMovementQueryState::flag48 offset");
