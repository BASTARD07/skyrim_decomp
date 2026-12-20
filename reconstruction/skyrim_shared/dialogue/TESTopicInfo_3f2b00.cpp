// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing and the community PDB layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f2b00 TESTopicInfo::Function3f2b00
// Adapted bodies: none
#include "TESTopicInfo_3f2b00.h"

// Guards on the form's deleted flag and on the said-once bit of its topic data, then
// evaluates the info's own conditions plus the ones owned by the constructed context.
bool TESTopicInfo::Function3f2b00(std::uint8_t* a_out, void* a_arg2, void* a_arg3)
{
    const std::uint8_t deleted =
        static_cast<std::uint8_t>((reinterpret_cast<const TESFormFlagsView*>(this)->formFlags >> 5) & 1);
    if (deleted != 0)
    {
        return false;
    }
    const std::uint8_t noSayOnce = static_cast<std::uint8_t>((dataFlags >> 2) & 1);
    if (noSayOnce != 0 && saidOnce)
    {
        return false;
    }

    bool result = false;
    ConditionContext context(a_arg2, a_arg3, parentTopic->ownerQuest);
    if (context.unk10 == nullptr ||
        reinterpret_cast<TESCondition*>(static_cast<char*>(context.unk10) + 0x108)->IsTrue(&context))
    {
        result = objConditions.IsTrue(&context);
    }
    *a_out = context.unk28;
    return result;
}
