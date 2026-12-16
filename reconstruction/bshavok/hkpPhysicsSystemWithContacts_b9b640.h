// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkpPhysicsSystemWithContacts, hkpPhysicsSystem: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); hkpPhysicsSystem is the base
// FinishLoadedObject: GUESS(low); named for what the body does. The CrashLogger PDB has the constructor here, but a constructor takes no missing object and returns its own
// LoadedMemberb9b640, unk00, unk08, unk50, Unk01, a_object: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class LoadedMemberb9b640
{
public:
    LoadedMemberb9b640();  // callee at 0xaa77c0

    std::uint64_t unk00;  // 00
};

// guess: the base ends with this member; only the members up to it are seen.
class hkpPhysicsSystem
{
public:
    hkpPhysicsSystem() {}
    virtual ~hkpPhysicsSystem() {}
    virtual void Unk01();

    std::uint8_t unk08[0x48];  // 08
    LoadedMemberb9b640 unk50;  // 50
};
static_assert(offsetof(hkpPhysicsSystem, unk50) == 0x50, "member offset");

class hkpPhysicsSystemWithContacts : public hkpPhysicsSystem
{
public:
    hkpPhysicsSystemWithContacts() {}
    ~hkpPhysicsSystemWithContacts() override {}

    static void FinishLoadedObject(void* a_object);  // compared: 0xb9b640
};
