// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkbNamedRealEventPayload, hkbNamedIntEventPayload, hkbNamedEventPayload: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); hkbNamedEventPayload is the base
// FinishLoadedObject: GUESS(low); named for what the body does. The CrashLogger PDB has the constructor here, but a constructor takes no missing object and returns its own
// LoadedMemberadd490, unk00, unk08, unk10, Unk01, a_object: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class LoadedMemberadd490
{
public:
    LoadedMemberadd490();  // callee at 0xaa77c0

    std::uint64_t unk00;  // 00
};

// guess: the base ends with this member; only the members up to it are seen.
class hkbNamedEventPayload
{
public:
    hkbNamedEventPayload() {}
    virtual ~hkbNamedEventPayload() {}
    virtual void Unk01();

    std::uint8_t unk08[0x8];  // 08
    LoadedMemberadd490 unk10;  // 10
};
static_assert(offsetof(hkbNamedEventPayload, unk10) == 0x10, "member offset");

class hkbNamedRealEventPayload : public hkbNamedEventPayload
{
public:
    hkbNamedRealEventPayload() {}
    ~hkbNamedRealEventPayload() override {}

    static void FinishLoadedObject(void* a_object);  // compared: 0xadd490
};

class hkbNamedIntEventPayload : public hkbNamedEventPayload
{
public:
    hkbNamedIntEventPayload() {}
    ~hkbNamedIntEventPayload() override {}

    static void FinishLoadedObject(void* a_object);  // compared: 0xadd4e0
};
