// Source exposure: mixed (community declarations, CrashLogger names, Fallout 4 and Fallout 3 through the included headers, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and project declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x34c920 ReadButtonLabels
// Adapted bodies: none
#include "FreeFunction_34c920.h"

#include <cstring>

// Read button labels from the script, using the default confirmation text when no labels were given.
bool ReadButtonLabels(const SCRIPT_PARAMETER* a_params, const char* a_data, TESObjectREFR* a_subject, TESObjectREFR* a_container,
    Script* a_script, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_offset, BSString* a_labels)
{
    constexpr std::size_t kTextSize = 512;
    std::int16_t count;
    std::memcpy(&count, &a_data[a_offset], sizeof(count));
    a_offset += sizeof(count);
    for (std::int16_t i = 0; i < count; ++i) {
        // The PDB gives the name as unsigned characters. The cast assumes that the parser only reads it.
        SCRIPT_PARAMETER parameter = { reinterpret_cast<unsigned char*>(const_cast<char*>(g_className_183dd78)) };
        char text[kTextSize];
        if (!Script::ParseParameters(&parameter, a_data, a_offset, a_subject, a_container, a_script, a_locals, text)) {
            return false;
        }
        a_labels[i].Assign(text);
    }
    if (count < 1) {
        a_labels[0].Set(g_okText20abc78);
    }
    return true;
}
