// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GASSharedObjectCtorFunction, GASCFunctionObject: CRASHLOGGER_PDB(59818@2026.10.24)
// GASStringContext, GASObjectInterface, GASNameFunction, GASFnCall: STANDIN GUESS(low)
// GRefCountBase, GASPropFlags, SharedObjectMap, InitFunctionMembers, GlobalCtor, g_staticFunctionTable: GUESS(low)
// VFunc00, flags, table, unk08, unk28, sharedObjects: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GASStringContext;
class GASFnCall;
struct GASNameFunction;

struct GASPropFlags
{
    explicit GASPropFlags(std::uint8_t a_flags) : flags(a_flags) {}

    std::uint8_t flags;  // 00
};
static_assert(sizeof(GASPropFlags) == 1, "GASPropFlags size");

struct SharedObjectMap
{
    SharedObjectMap() : table(nullptr) {}

    void* table;  // 00
};

class GRefCountBase
{
public:
    virtual void VFunc00();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(GRefCountBase) == 0x20, "GRefCountBase size");

class GASObjectInterface
{
public:
    virtual void VFunc00();  // 00

    void InitFunctionMembers(
        GASStringContext*      a_psc,
        const GASNameFunction* a_table,
        GASPropFlags           a_flags);  // external

    std::uint8_t unk28[0x48];  // 08
};
static_assert(sizeof(GASObjectInterface) == 0x50, "GASObjectInterface size");

class GASCFunctionObject : public GRefCountBase, public GASObjectInterface
{
public:
    using CFunctionPtr = void (*)(const GASFnCall&);

    GASCFunctionObject(GASStringContext* a_psc, CFunctionPtr a_func);  // external
};
static_assert(sizeof(GASCFunctionObject) == 0x70, "GASCFunctionObject size");

extern const GASNameFunction g_staticFunctionTable[];  // external

class GASSharedObjectCtorFunction : public GASCFunctionObject
{
public:
    explicit GASSharedObjectCtorFunction(GASStringContext* a_psc);  // compared: 0xdcc9a0

    static void GlobalCtor(const GASFnCall& a_fn);  // external

    SharedObjectMap sharedObjects;  // 70
};
static_assert(offsetof(GASSharedObjectCtorFunction, sharedObjects) == 0x70, "sharedObjects offset");
