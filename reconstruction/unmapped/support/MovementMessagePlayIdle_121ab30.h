// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// MovementMessagePlayIdle, MovementMessagePlayIdle::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementMessage, PlayIdleData, PlayIdleRef, PlayIdleRefPtr, VSlot01, VSlot02, DecRef, fixedStr, idleData, idleRef, ptr, unk08, unk00: GUESS(low)
#pragma once

#include "../../bscore/BSFixedString.h"

#include <cstddef>
#include <cstdint>

class MovementMessage
{
public:
    virtual ~MovementMessage();  // external: 0x1236d50

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

struct PlayIdleData
{
    ~PlayIdleData();  // external: 0x1218890

    std::uint8_t unk00[0x88];  // 00
};
static_assert(sizeof(PlayIdleData) == 0x88, "PlayIdleData size");

class PlayIdleRef
{
public:
    virtual ~PlayIdleRef();       // 00
    virtual void VSlot01();       // 01 (+0x08)
    virtual void VSlot02();       // 02 (+0x10)
    virtual std::uint32_t DecRef();  // 03 (+0x18)
};

struct PlayIdleRefPtr
{
    ~PlayIdleRefPtr()
    {
        PlayIdleRef* obj = ptr;
        if (obj != nullptr && obj->DecRef() == 0)
        {
            delete obj;
        }
    }

    PlayIdleRef* ptr;  // 00
};
static_assert(sizeof(PlayIdleRefPtr) == 0x08, "PlayIdleRefPtr size");

// Movement message carrying a fixed string, idle payload, and reference-counted idle handle.
class MovementMessagePlayIdle : public MovementMessage
{
public:
    ~MovementMessagePlayIdle() override;  // compared: 0x121ab30

    BSFixedString  fixedStr;  // 10
    PlayIdleData   idleData;  // 18
    PlayIdleRefPtr idleRef;   // A0
};
static_assert(offsetof(MovementMessagePlayIdle, fixedStr) == 0x10, "MovementMessagePlayIdle::fixedStr offset");
static_assert(offsetof(MovementMessagePlayIdle, idleData) == 0x18, "MovementMessagePlayIdle::idleData offset");
static_assert(offsetof(MovementMessagePlayIdle, idleRef) == 0xA0, "MovementMessagePlayIdle::idleRef offset");
static_assert(sizeof(MovementMessagePlayIdle) == 0xA8, "MovementMessagePlayIdle size");
