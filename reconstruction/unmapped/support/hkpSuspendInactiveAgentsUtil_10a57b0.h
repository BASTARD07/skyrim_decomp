// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpIslandActivationListener, hkpWorldDeletionListener, hkpSuspendInactiveAgentsUtil: EXE_RTTI; class names as the image's type descriptors give them
// hkpSuspendInactiveAgentsUtil::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpSuspendInactiveAgentsUtil::AddReference: CRASHLOGGER_PDB(59818@2026.10.24); hkReferencedObject::AddReference is the name at the callee
// hkpSuspendInactiveAgentsUtil::unk28, hkpSuspendInactiveAgentsUtil::unk2C, hkpWorld::AddWorldDeletionListener, hkpWorld::AddIslandActivationListener: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkReferencedObjectInlineView.h"

class hkpIslandActivationListener
{
public:
    virtual ~hkpIslandActivationListener() {}
};

class hkpWorldDeletionListener
{
public:
    virtual ~hkpWorldDeletionListener() {}
};

class hkpWorld
{
public:
    void AddWorldDeletionListener(hkpWorldDeletionListener* a_listener);  // callee at 0xb59500
    void AddIslandActivationListener(hkpIslandActivationListener* a_listener);  // callee at 0xb58fc0
};

class hkpSuspendInactiveAgentsUtil : public hkReferencedObjectInlineView, public hkpIslandActivationListener, public hkpWorldDeletionListener
{
public:
    hkpSuspendInactiveAgentsUtil(hkpWorld* a_world, std::int32_t a_unk28, std::int32_t a_unk2C);  // compared: 0x10a57b0
    void AddReference();  // callee at 0xaa26b0

    hkpWorld* unk20;  // 20
    std::int32_t unk28;  // 28
    std::int32_t unk2C;  // 2C
};
static_assert(sizeof(hkpSuspendInactiveAgentsUtil) == 0x30, "hkpSuspendInactiveAgentsUtil size");
