// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkbNamedIntEventPayload, hkbNamedEventPayload: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); hkbNamedIntEventPayload is the class of the vftable stored last, hkbNamedEventPayload its base
// hkbNamedIntEventPayload::FinishLoadedObject: GUESS(low); named for what the body does. The CrashLogger PDB calls it the constructor, but it tests its argument and returns nothing
// LoadedMemberadd4e0, unk00, unk08, unk10, Unk01, a_object: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A member whose constructor leaves the loaded data as it is.
class LoadedMemberadd4e0
{
public:
    LoadedMemberadd4e0();

    std::uint64_t unk00;  // 00
};

class hkbNamedEventPayload
{
public:
    hkbNamedEventPayload() {}
    virtual ~hkbNamedEventPayload() {}
    virtual void Unk01();

    std::uint8_t unk08[0x8];  // 08
    LoadedMemberadd4e0 unk10;  // 10
};

class hkbNamedIntEventPayload : public hkbNamedEventPayload
{
public:
    hkbNamedIntEventPayload() {}
    ~hkbNamedIntEventPayload() override {}

    static void FinishLoadedObject(void* a_object);  // compared: 0xadd4e0
};
static_assert(sizeof(hkbNamedIntEventPayload) == 0x18, "hkbNamedIntEventPayload size");
