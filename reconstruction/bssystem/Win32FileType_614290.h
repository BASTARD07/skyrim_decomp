// Source exposure: mixed (pinned-image observations; CrashLogger PDB names).
// Code origin: original; handwritten from pinned-image behavior
// SPDX-License-Identifier: CC0-1.0
// Win32FileType: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; receiver identity unproven
// Win32FileType::Function614290: GUESS(low); observed from listing
// position, readCallback, unknown00, unknown0c: GUESS(low) STANDIN; observed accesses
#pragma once
#include <cstddef>
#include <cstdint>

class Win32FileType
{
public:
    std::uint32_t Function614290(std::uint32_t* a_out, std::uint32_t a_sizeType);  // compared: 0x614290
    void* unknown00;       // 00
    std::uint32_t position; // 08
    std::uint32_t unknown0c; // 0c
    std::uint32_t (*readCallback)(Win32FileType*, void*, std::uint32_t,
                                  std::uint32_t*, std::uint32_t); // 10
};
static_assert(offsetof(Win32FileType, position) == 0x8, "observed position offset");
static_assert(offsetof(Win32FileType, readCallback) == 0x10, "observed callback offset");
