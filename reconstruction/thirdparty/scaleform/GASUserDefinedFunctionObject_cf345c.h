// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the class name from the CrashLogger PDB.
// GASUserDefinedFunctionObject: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GASUserDefinedFunctionObjectBase00, GASUserDefinedFunctionObjectBase20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class GASUserDefinedFunctionObjectBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~GASUserDefinedFunctionObjectBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(GASUserDefinedFunctionObjectBase00) == 0x20, "GASUserDefinedFunctionObjectBase00 size");

// The base at offset 0x20.
class GASUserDefinedFunctionObjectBase20
{
public:
    virtual ~GASUserDefinedFunctionObjectBase20();  // 00
};

class GASUserDefinedFunctionObject : public GASUserDefinedFunctionObjectBase00, public GASUserDefinedFunctionObjectBase20
{
public:
    GASUserDefinedFunctionObject();
    ~GASUserDefinedFunctionObject() override;
};
