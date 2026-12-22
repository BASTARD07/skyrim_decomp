// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// BSInputDevice, BSInputDevice::LoadControlsDefinitionFile, BSResourceNiBinaryStream: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xd6efd0 BSInputDevice::LoadControlsDefinitionFile
#include "BSInputDevice_d6efd0.h"

#include <cstring>

// Reads a controls definition file line by line, skipping blank and comment lines.
bool BSInputDevice::LoadControlsDefinitionFile(const char* filename)
{
    bool loaded = false;
    if (filename)
    {
        BSResourceNiBinaryStream stream(filename, false, nullptr);
        if (stream)
        {
            char line[1024];
            std::memset(line, 0, sizeof(line));
            std::uint32_t lineNumber = 1;
            ClearControls();
            while (stream.ReadLine(line, sizeof(line), '\n') != 0)
            {
                if ((line[0] != '/' || line[1] != '/') &&
                    line[0] != ' ' &&
                    line[0] != '\t' &&
                    line[0] != '\r' &&
                    line[0] != '\n')
                {
                    ParseControlsLine(line, lineNumber);
                }
                ++lineNumber;
            }
            loaded = true;
        }
    }

    return loaded;
}
