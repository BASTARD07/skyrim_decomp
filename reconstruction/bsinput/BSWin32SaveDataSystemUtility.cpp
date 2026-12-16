// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x159aa60 BSWin32SaveDataSystemUtility::Function159aa60
// Adapted bodies: none
#include "BSWin32SaveDataSystemUtility.h"
#include <cstring>
#include <string.h>

void BSWin32SaveDataSystemUtility::Function159aa60(const char* a_fileName, char* a_dst)
{
    strcpy_s(a_dst, 0x104, a_fileName);
    std::size_t len = strlen(a_dst);
    if (len >= 4 && _stricmp(a_dst + len - 4, ".ess") == 0) {
        return;
    }
    strcat_s(a_dst, 0x104, ".ess");
}
