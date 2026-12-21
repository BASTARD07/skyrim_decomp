// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x342a40 Script::Script
// Adapted bodies: none
#include "Script_342a40.h"

// Initializes Script members to zero, clears the thread-local script flag, and sets formType to 0x13.
Script::Script()
    : tail60()
{
    std::memset(&header, 0, 0x14);
    field40 = 0;
    field38 = 0;
    g_tlsScriptFlag_342a40 = 0;
    field58 = 0;
    field48 = 0;
    field50 = 0;
    formType = 0x13U;
}
