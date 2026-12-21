// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeeec80 NiStringsExtraData::Functioneeec80
// Adapted bodies: none.
#include "NiStringsExtraData_eeec80.h"

#include <string.h>

bool NiStringsExtraData::Functioneeec80(unsigned int a_index, const char* a_str)
{
    if (a_index < field18)
    {
        if (field20[a_index] != nullptr)
        {
            NiFreeStorage(field20[a_index]);
            field20[a_index] = nullptr;
        }
        if (a_str != nullptr)
        {
            if (strlen(a_str) != 0)
            {
                std::size_t length = strlen(a_str);
                std::size_t size = length + 1;
                field20[a_index] = static_cast<char*>(NiMalloc(size));
                strcpy_s(field20[a_index], size, a_str);
            }
        }
        return true;
    }
    return false;
}
