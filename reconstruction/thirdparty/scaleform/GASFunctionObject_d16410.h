// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the class name from the CrashLogger PDB.
// GASFunctionObject: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GASFunctionObjectBase00, GASFunctionObjectBase20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class GASFunctionObjectBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~GASFunctionObjectBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(GASFunctionObjectBase00) == 0x20, "GASFunctionObjectBase00 size");

// The base at offset 0x20.
class GASFunctionObjectBase20
{
public:
    virtual ~GASFunctionObjectBase20();  // 00
};

class GASFunctionObject : public GASFunctionObjectBase00, public GASFunctionObjectBase20
{
public:
    GASFunctionObject();
    ~GASFunctionObject() override;
};
