// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c4c60 TESObjectCELL::Function2c4c60
// Adapted bodies: none
#include "TESObjectCELL_2c4c60.h"

bool TESObjectCELL::Function2c4c60(const RecordHeader2c4c60* a_header)
{
    bool result = false;
    if (a_header) {
        const std::uint32_t type = a_header->type;
        if (type == g_tes4RecordType) {
            const std::uint32_t id = a_header->id;
            if (id == 6 || id - 8 <= 1) {
                result = true;
            }
        } else {
            const std::uint8_t formType = static_cast<std::uint8_t>(ConvertFormType(type));
            result = formType >= 0x3d && (formType <= 0x46 || static_cast<std::uint8_t>(formType - 0x48) <= 1);
        }
    }
    return result;
}
