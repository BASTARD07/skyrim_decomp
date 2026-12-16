// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkpPhysicsSystemWithContacts, hkpPhysicsSystem: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); hkpPhysicsSystemWithContacts is the class of the vftable stored last, hkpPhysicsSystem its base
// hkpPhysicsSystemWithContacts::FinishLoadedObject: GUESS(low); named for what the body does. The CrashLogger PDB calls it the constructor, but it tests its argument and returns nothing
// LoadedMemberb9b640, unk00, unk08, unk50, Unk01, a_object: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A member whose constructor leaves the loaded data as it is.
class LoadedMemberb9b640
{
public:
    LoadedMemberb9b640();

    std::uint64_t unk00;  // 00
};

class hkpPhysicsSystem
{
public:
    hkpPhysicsSystem() {}
    virtual ~hkpPhysicsSystem() {}
    virtual void Unk01();

    std::uint8_t unk08[0x48];  // 08
    LoadedMemberb9b640 unk50;  // 50
};

class hkpPhysicsSystemWithContacts : public hkpPhysicsSystem
{
public:
    hkpPhysicsSystemWithContacts() {}
    ~hkpPhysicsSystemWithContacts() override {}

    static void FinishLoadedObject(void* a_object);  // compared: 0xb9b640
};
static_assert(sizeof(hkpPhysicsSystemWithContacts) == 0x58, "hkpPhysicsSystemWithContacts size");
