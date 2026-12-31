// Source exposure: mixed (CrashLogger PDB names and layout through bshavok/hkClass.h; the pinned image listing and its run-time type information; through bshavok/hkbNode_ace3f0.h, bshavok/hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkTypeInfoRegistry, hkVtableClassRegistry, hkBuiltinTypeRegistry: EXE_RTTI STANDIN; only what these functions need is declared
// GetName, GetObjectSize, Unk01, Unk02, Unk03, FinishLoadedObject, GetClassFromVirtualInstance, GetLoadedObjectRegistry, Unk04, GetVtableClassRegistry, g_builtinTypeRegistry, MemCpy: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkTypeInfoRegistry (hkSingleton<...>); hkVtableClassRegistry (hkSingleton<...>); hkBuiltinTypeRegistry (hkSingleton<...>)
// hkClass: CRASHLOGGER_PDB(59818@2026.10.24); through bshavok/hkClass.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkClass.h"
#include "hkbNode_ace3f0.h"
#include "hkpCdBody_b3fce0.h"

class hkTypeInfoRegistry : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual const void* FinishLoadedObject(void* a_object, const char* a_typeName) const;
};

class hkVtableClassRegistry : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual const hkClass* GetClassFromVirtualInstance(const void* a_object) const;
};

class hkBuiltinTypeRegistry : public hkReferencedObject
{
public:
    virtual void                   Unk01();
    virtual void                   Unk02();
    virtual hkTypeInfoRegistry*    GetLoadedObjectRegistry();
    virtual void                   Unk04();
    virtual hkVtableClassRegistry* GetVtableClassRegistry();
};

extern hkBuiltinTypeRegistry* g_builtinTypeRegistry;

void MemCpy(void* a_to, const void* a_from, std::int32_t a_numBytes);  // callee at 0xaa5f70
