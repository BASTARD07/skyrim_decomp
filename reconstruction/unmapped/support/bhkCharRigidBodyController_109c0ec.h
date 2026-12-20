// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the class name from the CrashLogger PDB.
// bhkCharRigidBodyController: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// bhkCharRigidBodyControllerBase00, bhkCharRigidBodyControllerBase330, unk08: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class bhkCharRigidBodyControllerBase00
{
public:
    virtual ~bhkCharRigidBodyControllerBase00();  // 00
    std::uint64_t unk08[101];  // 08, up to the next base
};
static_assert(sizeof(bhkCharRigidBodyControllerBase00) == 816, "bhkCharRigidBodyControllerBase00 size");

// The base at offset 0x330.
class bhkCharRigidBodyControllerBase330
{
public:
    virtual ~bhkCharRigidBodyControllerBase330();  // 00
};

class bhkCharRigidBodyController : public bhkCharRigidBodyControllerBase00, public bhkCharRigidBodyControllerBase330
{
public:
    bhkCharRigidBodyController();
    ~bhkCharRigidBodyController() override;
};
