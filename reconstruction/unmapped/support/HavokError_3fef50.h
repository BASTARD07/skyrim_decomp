// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// HavokError::sub_14039F6E0: CRASHLOGGER_PDB(59818@2026.10.24)
// HavokError, FindChar3fef50, g_delims3fef50, a_str, a_ch: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_delims3fef50[2];

const char* FindChar3fef50(const char* a_str, int a_ch);

class HavokError
{
public:
    const char* sub_14039F6E0(const char* a_str);  // compared: 0x3fef50
};
