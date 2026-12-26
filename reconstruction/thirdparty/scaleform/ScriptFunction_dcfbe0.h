// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GASCFunctionObject: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptFunction_dcfbe0, GASEnvironment_dcfbe0, ScriptObject_dcfbe0, ScriptInterface_dcfbe0, Slot00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GASEnvironment_dcfbe0;

// The two bases of every script object.
class ScriptObject_dcfbe0
{
public:
    virtual void Slot00();
    virtual ~ScriptObject_dcfbe0();

    std::uint64_t unk08[3];  // 08
};
class ScriptInterface_dcfbe0
{
public:
    virtual ~ScriptInterface_dcfbe0();
};

class GASCFunctionObject : public ScriptObject_dcfbe0, public ScriptInterface_dcfbe0
{
public:
    GASCFunctionObject(GASEnvironment_dcfbe0* a_environment, void* a_function);  // callee at 0xd16080
    ~GASCFunctionObject() override;
};

// A constructor function of the script library that is called without a native function.
class ScriptFunction_dcfbe0 : public GASCFunctionObject
{
public:
    explicit ScriptFunction_dcfbe0(GASEnvironment_dcfbe0* a_environment);  // compared: 0xdcfbe0
    ~ScriptFunction_dcfbe0() override;
};
