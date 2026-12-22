// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// BSInputDevice, BSInputDevice::LoadControlsDefinitionFile, BSResourceNiBinaryStream: CRASHLOGGER_PDB(59818@2026.10.24)
// IsOpen, ReadLine, ClearControls, ParseControlsLine: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSResourceNiBinaryStream
{
public:
    BSResourceNiBinaryStream(const char* path, bool write, void* info);
    virtual ~BSResourceNiBinaryStream();
    virtual bool IsOpen() const;

    explicit operator bool() const
    {
        return IsOpen();
    }

    std::uint32_t ReadLine(char* buffer, std::uint32_t maxLen, std::uint32_t delimiter);

    std::uint8_t unk08[0x30];
};
static_assert(sizeof(BSResourceNiBinaryStream) == 0x38, "BSResourceNiBinaryStream size");

class BSInputDevice
{
public:
    bool LoadControlsDefinitionFile(const char* filename);
    void ClearControls();
    void ParseControlsLine(const char* line, std::uint32_t lineNumber);
};
