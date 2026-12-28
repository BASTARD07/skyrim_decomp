// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Object, Object::Dtor, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectTypeInfo, TypeInfoPtr, ScriptVariable, GetTotalNumVariables, Clear, refCount, unk04, ptr, data, unk00, flags, unk04Obj, typeInfo, currentState, taggedRef, unk20, variableData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct ObjectTypeInfo
{
    ~ObjectTypeInfo();
    std::uint32_t GetTotalNumVariables() const;

    long refCount;            // 0x00
    std::uint8_t unk04[0x34]; // 0x04
};
static_assert(sizeof(ObjectTypeInfo) == 0x38, "ObjectTypeInfo size");

struct TypeInfoPtr
{
    ~TypeInfoPtr()
    {
        ObjectTypeInfo* obj = ptr;
        if (obj != nullptr) {
            // Atomically decrement type-info reference count before deleting unreferenced metadata.
            if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                delete obj;
            }
        }
    }

    ObjectTypeInfo* ptr;  // 0x00
};
static_assert(sizeof(TypeInfoPtr) == 0x08, "TypeInfoPtr size");

struct BSFixedString
{
    ~BSFixedString();

    const char* data;  // 0x00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

struct ScriptVariable
{
    void Clear();
    ~ScriptVariable() { Clear(); }

    std::uint8_t unk00[0x10];  // 0x00
};
static_assert(sizeof(ScriptVariable) == 0x10, "ScriptVariable size");

class Object
{
public:
    ~Object();  // compared: 0x148e1a0

    std::uint32_t flags;             // 0x00
    std::uint32_t unk04Obj;          // 0x04
    TypeInfoPtr typeInfo;            // 0x08
    BSFixedString currentState;      // 0x10
    std::uintptr_t taggedRef;        // 0x18
    std::uint8_t unk20[0x10];        // 0x20
    std::uint8_t variableData[0x10]; // 0x30
};
static_assert(offsetof(Object, typeInfo) == 0x08, "typeInfo offset");
static_assert(offsetof(Object, currentState) == 0x10, "currentState offset");
static_assert(offsetof(Object, taggedRef) == 0x18, "taggedRef offset");
static_assert(offsetof(Object, variableData) == 0x30, "variableData offset");
