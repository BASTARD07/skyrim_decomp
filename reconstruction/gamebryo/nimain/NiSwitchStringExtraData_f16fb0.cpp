// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xeeee30 (reconstruction/gamebryo/nimain/NiStringsExtraData_eeee30.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf16fb0 NiSwitchStringExtraData::dtor_deleting
// Adapted bodies: none
// CI hash: 0xf16fb0 ??_GNiSwitchStringExtraData@@UEAAPEAXI@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiSwitchStringExtraData_f16fb0.h"

// Releases what this class holds; the base destructor does the rest.
NiSwitchStringExtraData::~NiSwitchStringExtraData()
{
    for (std::uint32_t i = 0; i < size; ++i) {
        NiFree(strings[i]);
    }
    NiFree(strings);
    strings = nullptr;
}
