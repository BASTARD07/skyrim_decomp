// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSBoneLODController, NiBSBoneLODController::LinkObject, NiTimeController, NiTimeController::LinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, NiStream::ReadLinkID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BoneGroupArray, data, count, boneGroups, boneGroupCount, unk00, unk08, unk5A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream
{
public:
    void* ReadLinkID();  // callee at 0xee5390
};

class NiTimeController
{
public:
    void LinkObject(NiStream& a_stream);  // callee at 0xef7f80

    std::uint8_t unk00[0x58];  // 00
};
static_assert(sizeof(NiTimeController) == 0x58, "NiTimeController size");

struct BoneGroupArray
{
    void SetAt(std::uint32_t a_index, void* a_value)
    {
        if (a_index < count) {
            data[a_index] = a_value;
        }
    }

    void** data;               // 00
    std::uint32_t unk08;       // 08
    std::uint32_t count;       // 0C
};
static_assert(offsetof(BoneGroupArray, count) == 0x0C, "BoneGroupArray::count offset");
static_assert(sizeof(BoneGroupArray) == 0x10, "BoneGroupArray size");

class NiBSBoneLODController : public NiTimeController
{
public:
    void LinkObject(NiStream& a_stream);  // compared: 0xfeb730

    BoneGroupArray** boneGroups;   // 58
    std::uint8_t unk60[0x02];      // 60
    std::uint16_t boneGroupCount;  // 62
};
static_assert(offsetof(NiBSBoneLODController, boneGroups) == 0x58, "NiBSBoneLODController::boneGroups offset");
static_assert(offsetof(NiBSBoneLODController, boneGroupCount) == 0x62, "NiBSBoneLODController::boneGroupCount offset");
