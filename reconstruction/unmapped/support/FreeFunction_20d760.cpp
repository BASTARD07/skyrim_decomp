// Source exposure: binary-analysis (the pinned image listing; leaves/ScopedCtx_147420.h).
// Code origin: original reconstruction from the pinned image listing, using leaves/ScopedCtx_147420.h.
// SPDX-License-Identifier: CC0-1.0
// 0x20d760 Function20d760
// Adapted bodies: none.
#include "FreeFunction_20d760.h"

// Reads a localized or inline string from a_file into a_buffer and returns the text pointer.
const char* Function20d760(const std::uint32_t* a_id, File_20d760* a_file, ScrapBuffer_20d760* a_buffer, std::uint32_t a_bufSize)
{
    ScopedCtx_147420 outerCtx(0x64u);

    if (a_file->IsLocalized()) {
        {
            ScopedCtx_147420 innerCtx(0x64u);
            if (*a_id == 0u) {
                if (a_bufSize < 1u) {
                    ScrapBuffer_20d760 temp(1u, 8u);
                    std::swap(temp.data, a_buffer->data);
                }
                a_buffer->data[0] = 0;
            } else {
                FixedString_20d760 fileName(a_file->name58);
                Table_20d760*      table = FindTable_2102a0(&g_tableMgr_20d760, &fileName, g_tableArg_20d760, g_tableFlag_20d760);
                ReadEntry_211980(table, *a_id, a_buffer, a_bufSize);
            }
        }
        return a_buffer->data;
    }

    const std::uint32_t length = a_file->subrecordSize2A0;
    const std::uint32_t needed = (length > 1u) ? length : 1u;
    if (needed > a_bufSize) {
        ScrapBuffer_20d760 temp(needed, 8u);
        std::swap(temp.data, a_buffer->data);
    }

    char* dst = a_buffer->data;
    if (length != 0u) {
        a_file->ReadData(dst);
    } else {
        dst[0] = 0;
    }

    const char* result = a_buffer->data;
    if (result != nullptr && _strnicmp(result, g_prefix_20d760, 4u) == 0) {
        result += 13;
    }
    return result;
}
