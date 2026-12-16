// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38e030 BGSEntryPointPerkEntry::SetText
// CI hash: 0x38e030 ?SetText@BGSEntryPointPerkEntry@@QEAAXIEPEAPEAVBSString@@PEAVBGSEntryPointFunctionData@@@Z
// Adapted bodies: none
#include "BGSEntryPointPerkEntry_38e030.h"

// When the function id and argument count match and every argument slot is set, copies the text of a text function data into the first argument.
// A null function data is not skipped: the retail function still reads the text member through it (an engine defect kept for the
// match; callers presumably never pass null with a matching function id).
void BGSEntryPointPerkEntry::SetText(std::uint32_t a_function, std::uint8_t a_numArgs, BSString** a_args, BGSEntryPointFunctionData* a_data)
{
    if (a_function == kSetTextEntryPoint && expectedArgCount_209a208 == a_numArgs) {
        for (std::uint32_t i = 0; i < a_numArgs; ++i) {
            if (!a_args[i]) {
                return;
            }
        }
        if (!a_data || a_data->GetType() == BGSEntryPointFunctionData::kText) {
            BSString* destination = a_args[0];
            destination->Set(static_cast<BGSEntryPointFunctionDataText*>(a_data)->text.c_str(), 0);
        }
    }
}
