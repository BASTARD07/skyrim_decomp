// Source exposure: mixed (pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32bdf0 BGSStandardSoundDef::InitSound
// Adapted bodies: none
#include "BGSStandardSoundDef_32bdf0.h"

void BGSStandardSoundDef::InitSound(TESForm* a_src)
{
    BGSSoundDescriptor_InitSound(this, a_src);
    std::uint32_t id = 0;
    if (outputModel != nullptr) {
        id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(outputModel));
        if (id != 0 && a_src != nullptr) {
            AddCompileIndex(id, GetFile(a_src, -1));
            outputModel = dynamic_cast<BGSSoundOutput*>(LookupByID(id));
        }
    }
    if (conditions != nullptr) {
        conditions->InitItem(a_src);
    }
}
