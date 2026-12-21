// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSInputDevice, BSIInputDevice: EXE_RTTI
// BSInputDevice::ReleaseDeviceButtons: CRASHLOGGER_PDB(59818@2026.10.24)
// deviceButtons, buttonNameIDMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ButtonTable, NameTable, unk08, unk0C, unk10, storage: GUESS(low); placeholder tables sized from the member offsets the body passes
// ReleaseButtons: GUESS(low); the target's unwind map opens one terminate state at the call, which the pinned compiler emits for an inlined noexcept helper whose call it cannot prove non-throwing
#pragma once

#include <cstdint>

class BSIInputDevice
{
public:
    virtual ~BSIInputDevice() {}
};

class ButtonTable
{
public:
    ~ButtonTable();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

class NameTable
{
public:
    ~NameTable();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

class BSInputDevice : public BSIInputDevice
{
public:
    ~BSInputDevice();

    void ReleaseDeviceButtons();

    std::uint32_t unk08;
    std::uint32_t unk0C;
    std::uint64_t unk10;
    ButtonTable   deviceButtons;    // 18
    NameTable     buttonNameIDMap;  // 48

private:
    // Releases the device buttons; inlined, so the call stays out of line while the region it runs
    // in is the one the unwind map marks non-throwing.
    void ReleaseButtons() noexcept { ReleaseDeviceButtons(); }
};

static_assert(sizeof(BSInputDevice) == 0x70, "BSInputDevice size");
