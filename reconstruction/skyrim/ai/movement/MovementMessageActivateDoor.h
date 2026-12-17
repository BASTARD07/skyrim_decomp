// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the image's RTTI).
// Code origin: original, from the pinned image listing and CrashLogger PDB names.
// SPDX-License-Identifier: CC0-1.0
// MovementMessageActivateDoor, MovementMessageActivateDoor::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementMessageActivateDoor, MovementMessageDoor, MovementMessage, IPathFollowerAction: EXE_RTTI
// SmartPathPtr, path, ptr, refCount, unk08: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class MovementPathRef
{
public:
    virtual ~MovementPathRef();

    void DecRef()
    {
        // hot path: atomic intrusive reference count release
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }

    // volatile: intrusive reference count is modified atomically across threads
    volatile long refCount;  // 08
};

struct SmartPathPtr
{
    ~SmartPathPtr()
    {
        MovementPathRef* p = ptr;
        if (p) {
            // hot path: atomic intrusive reference count release
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                delete p;
            }
        }
    }

    MovementPathRef* ptr;  // 00
};

class MovementMessage
{
public:
    virtual ~MovementMessage();

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

class MovementMessageDoor : public MovementMessage
{
public:
    ~MovementMessageDoor() override {}

    SmartPathPtr path;  // 10
};
static_assert(sizeof(MovementMessageDoor) == 0x18, "MovementMessageDoor size");

class IPathFollowerAction
{
public:
    virtual ~IPathFollowerAction();
};
static_assert(sizeof(IPathFollowerAction) == 0x08, "IPathFollowerAction size");

class MovementMessageActivateDoor : public MovementMessageDoor, public IPathFollowerAction
{
public:
    ~MovementMessageActivateDoor() override;
};
static_assert(sizeof(MovementMessageActivateDoor) == 0x20, "MovementMessageActivateDoor size");
