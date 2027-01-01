// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1cdd10 TESFile::ReadData
// Adapted bodies: none
#include "TESFile_1cdd10.h"

#include <cstring>

// guess: reads the current chunk's data into a_buf, truncating to a_maxSize - 1 with a null terminator if larger.
bool TESFile::ReadData(void* a_buf, std::uint32_t a_maxSize)
{
    if (unk2A0 == 0)
    {
        return true;
    }

    bool isCompressed = (unk284 != g_tes4RecordType) && ((unk28C & 0x40000) != 0);

    if (unk2B0 > 0)
    {
        if (!isCompressed)
        {
            SeekRaw(unk2A8 + (unk2AC + 30), g_seekOrigin);
        }
        unk2B0 = 0;
    }

    if (a_maxSize != 0 && unk2A0 > a_maxSize)
    {
        --a_maxSize;
        static_cast<char*>(a_buf)[a_maxSize] = 0;

        if (!isCompressed)
        {
            std::uint32_t read = Function1cfc50(a_buf, a_maxSize);
            unk2B0 = read;
            if (read != a_maxSize)
            {
                void* msgBuf;
                FormatMessageA(0x1300, nullptr, GetLastError(), 0x400, reinterpret_cast<char*>(&msgBuf), 0, nullptr);
                LocalFree(msgBuf);
                return false;
            }
        }
        else
        {
            std::uint32_t offset = unk2AC + 6;
            char* src = Function1cee10();
            src += offset;
            std::memcpy(a_buf, src, a_maxSize);
            unk2B0 = a_maxSize;
        }

        char chunkName[5];
        Function1e5ce0(unk29C, chunkName, 5);
    }
    else
    {
        if (!isCompressed)
        {
            std::uint32_t read = Function1cfc50(a_buf, unk2A0);
            unk2B0 = read;
            if (read != unk2A0)
            {
                void* msgBuf;
                FormatMessageA(0x1300, nullptr, GetLastError(), 0x400, reinterpret_cast<char*>(&msgBuf), 0, nullptr);
                LocalFree(msgBuf);
                return false;
            }
        }
        else
        {
            std::uint32_t offset = unk2AC + 6;
            if (!unk4A0)
            {
                Function1cee60();
            }
            std::memcpy(a_buf, unk4A0 + offset, unk2A0);
            unk2B0 = unk2A0;
        }
    }

    return true;
}
