// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// GASCFunctionObject: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view, its constructor is called but not reconstructed here
// GASObjectInterface: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view, the base at 0x20
// GASStringContext: GUESS(low); only a pointer to it is passed on
// Head20, NameFunction, AddConstMembers, kConstMemberFlags, function, name, unk08, Unk_00: GUESS(low) STANDIN; the function is called but not reconstructed here (0xd1d920)
#pragma once

#include <cstdint>

class GASStringContext;

// The part in front of the object interface.
class Head20
{
public:
    virtual void Unk_00();  // 00

    std::uint64_t unk08[3];  // 08
};

class GASObjectInterface
{
public:
    virtual void Unk_00();  // 00
};

// A function that script code can call.
class GASCFunctionObject : public Head20, public GASObjectInterface
{
public:
    GASCFunctionObject(GASStringContext* a_context, void (*a_function)());
};

// A member function with the name that scripts use for it. A table of them ends with a null name.
struct NameFunction
{
    const char* name;    // 00
    void (*function)();  // 08
};

// The flags that all callers give to the members they add.
constexpr std::uint8_t kConstMemberFlags = 0x07;

// Adds the functions of a table to an object.
void AddConstMembers(GASObjectInterface* a_object, GASStringContext* a_context, const NameFunction* a_functions, std::uint8_t a_flags);
