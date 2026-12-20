// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38e4d0 BGSEntryPointFunctionDataSpellItem::Function38e4d0
// Adapted bodies: none
#include "BGSEntryPointFunctionDataSpellItem_38e4d0.h"

#include <intrin.h>

bool BGSEntryPointFunctionDataSpellItem::Function38e4d0(TESFileView38e4d0* a_file)
{
    if (a_file->field2A0 != 4)
        return false;
    // volatile: the pinned listing stores and reloads the value around the conditional swap
    volatile std::uint32_t value = 0;
    Func1cdd10_38e4d0(a_file, const_cast<std::uint32_t*>(&value), 4);
    if (a_file->flag2E9 != 0)
        value = _byteswap_ulong(value); // _byteswap_ulong reverses the stored byte order
    field08 = value;
    return true;
}
