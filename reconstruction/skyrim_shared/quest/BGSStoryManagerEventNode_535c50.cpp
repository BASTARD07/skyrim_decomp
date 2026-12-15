// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x535c50 BGSStoryManagerEventNode::Load
// CI hash: 0x535c50 ?Load@BGSStoryManagerEventNode@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
#include "BGSStoryManagerEventNode_535c50.h"

// Loads the base node, then reads the optional 4-byte subrecord into unk60 (byte-swapped when the file flag is set).
bool BGSStoryManagerEventNode::Load(TESFile* a_mod)
{
    if (!LoadNodeBase(a_mod)) {
        return false;
    }
    if (a_mod->GetCurrentSubRecordType() == kEventTypeEnam) {
        std::uint32_t value = 0;
        a_mod->ReadData(&value, 4);
        if (a_mod->unk2E9 != 0) {
            value = _byteswap_ulong(value);  // swap bytes of the loaded value
        }
        a_mod->SeekNextSubrecord();
        unk60 = value;
    }
    return true;
}
