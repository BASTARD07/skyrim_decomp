// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image; the public Fallout 4 sibling decompilation, named in the Sibling source line).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1426ec8a0.cpp:199 resembles Object::Variables (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Object, Object::~Object, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectTypeInfo, TypeInfoPtr, ScriptVariable, GetTotalNumVariables, Clear, refCount, unk04, ptr, data, flags, unk04Obj, typeInfo, currentState, taggedRef, unk20, type, value, Variables: GUESS(low)
// numVars, ref: GUESS(low)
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
    // Drops the reference on the type information and deletes it with the last one.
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

// One script variable: which type it has, and its value.
struct ScriptVariable
{
    void Clear();
    // Releases what the variable holds.
    ~ScriptVariable() { Clear(); }

    std::uintptr_t type;   // 0x00
    std::uint64_t  value;  // 0x08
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
    std::uint64_t unk20[2];          // 0x20

private:
    // The variables follow the object in the same block; the object's type tells how many there are.
    ScriptVariable* Variables() { return reinterpret_cast<ScriptVariable*>(this + 1); }
};
static_assert(sizeof(Object) == 0x30, "Object size");
static_assert(offsetof(Object, typeInfo) == 0x08, "typeInfo offset");
static_assert(offsetof(Object, currentState) == 0x10, "currentState offset");
static_assert(offsetof(Object, taggedRef) == 0x18, "taggedRef offset");
