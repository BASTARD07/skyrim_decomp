// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSDiscBootSystemUtility, BSDiscBootSystemUtility::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// Reset, primaryName, secondaryName, unknown88, configIndex, enabledFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSDiscBootSystemUtility
{
public:
    virtual ~BSDiscBootSystemUtility();  // 00
    virtual void Slot01();               // 01
    virtual void Reset();                // 02 (+0x10)

    void Initialize(const char* a_name, std::int32_t a_configIndex, bool a_enabled);  // compared: 0x159f620

    char primaryName[0x40];        // 08
    char secondaryName[0x40];      // 48
    std::uint8_t unknown88[0x04];  // 88
    std::int32_t configIndex;      // 8C
    bool enabledFlag;              // 90
};
static_assert(offsetof(BSDiscBootSystemUtility, primaryName) == 0x08, "BSDiscBootSystemUtility::primaryName offset");
static_assert(offsetof(BSDiscBootSystemUtility, secondaryName) == 0x48, "BSDiscBootSystemUtility::secondaryName offset");
static_assert(offsetof(BSDiscBootSystemUtility, configIndex) == 0x8C, "BSDiscBootSystemUtility::configIndex offset");
static_assert(offsetof(BSDiscBootSystemUtility, enabledFlag) == 0x90, "BSDiscBootSystemUtility::enabledFlag offset");
