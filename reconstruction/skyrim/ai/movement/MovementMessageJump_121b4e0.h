// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementMessageJump, MovementMessage, IPathFollowerAction: EXE_RTTI; partial views, only the destructors are declared
// refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// unk0C, unk18: GUESS(low)
#pragma once

#include <cstdint>

class MovementMessage
{
public:
    virtual ~MovementMessage();  // callee at 0x1236d50

    std::int32_t refCount;  // 08
    std::uint32_t unk0C;    // 0C
};
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

class IPathFollowerAction
{
public:
    virtual ~IPathFollowerAction();  // callee at 0x11d2460
};

class MovementMessageJump : public MovementMessage, public IPathFollowerAction
{
public:
    MovementMessageJump();
    ~MovementMessageJump() override;

    std::uint64_t unk18;  // 18
};
static_assert(sizeof(MovementMessageJump) == 0x20, "the size the deleting destructor frees");
