// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSCacheDriveSystemUtility::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// BSCacheDriveSystemUtility, BSCacheDriveSystemUtility::Slot00, BSCacheDriveSystemUtility::Slot01, BSCacheDriveSystemUtility::Slot02, unk08, state, initialized, unk19: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSCacheDriveSystemUtility
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    void Initialize(std::uint8_t a_flag);  // compared: 0x159eea0

    std::uint8_t unk08[0x0C];      // 08
    // volatile: target listing reads this field twice across the state check
    volatile std::int32_t state;   // 14
    std::uint8_t initialized;      // 18
    std::uint8_t unk19;            // 19
};
static_assert(offsetof(BSCacheDriveSystemUtility, state) == 0x14, "BSCacheDriveSystemUtility::state offset");
static_assert(offsetof(BSCacheDriveSystemUtility, initialized) == 0x18, "BSCacheDriveSystemUtility::initialized offset");
static_assert(offsetof(BSCacheDriveSystemUtility, unk19) == 0x19, "BSCacheDriveSystemUtility::unk19 offset");
