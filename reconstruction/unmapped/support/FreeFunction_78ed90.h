// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function78ed90, Object78ed90, Object78ed90::first, Object78ed90::third, Object78ed90::second, LoadBuffer78ed90: GUESS(low) STANDIN; placeholder names for the loaded 3-word record and buffer
// LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once
#include <cstdint>

// Guess: the 12-byte record loaded field-by-field from the save buffer.
class Object78ed90
{
public:
    std::uint32_t first;   // 00
    std::uint32_t third;   // 04
    std::uint32_t second;  // 08
};

// Guess: stand-in for the save-game load buffer; CrashLogger names the callee BGSLoadGameBuffer::LoadDataEndian.
struct LoadBuffer78ed90
{
    void LoadDataEndian(void* data, std::uint32_t size, std::uint32_t stride);
};

void Function78ed90(Object78ed90* record, LoadBuffer78ed90* buffer);
