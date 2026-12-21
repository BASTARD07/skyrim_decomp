// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original; the listing and the CrashLogger name only
// SPDX-License-Identifier: CC0-1.0
// hkPackfileData::setName: CRASHLOGGER_PDB(59818@2026.10.24)
// hkPackfileData, hkThreadMemory, name, allocator, hkFreeName, hkDuplicateName: GUESS(low); field and callee names invented for the measured offsets
#pragma once

#include <cstddef>
#include <cstdint>

// The thread-local slot index and the thread-local lookup import used by the memory router.
extern "C" unsigned int RouterTlsSlot325a844;
extern "C" void* (*const TlsGetValueSlot17c8418)(unsigned int slot);

// Callee at 0xaa3a70 (frees a name block through the allocator) and callee at 0xaa5e80 (duplicates a name).
extern "C" void hkFreeName(void* a_allocator, const char* a_name);  // external
extern "C" char* hkDuplicateName(const char* a_name);  // external

struct hkThreadMemory
{
    std::uint8_t unk00[0x58];
    void* allocator;  // 0x58
};
static_assert(offsetof(hkThreadMemory, allocator) == 0x58, "allocator at 0x58");

class hkPackfileData
{
public:
    void setName(const char* a_name);  // compared: 0xcbfaf0

    std::uint8_t unk00[0x18];  // 0x00
    char* name;                // 0x18
};
static_assert(offsetof(hkPackfileData, name) == 0x18, "name at 0x18");
