// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x372740 ConsoleFunctions::SetTargetRefraction
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the refraction clamp matches only under the fast floating-point recipe, as in the merged unit gamebryo/nimain/NiAVObject_1519b70.cpp.
// Adapted bodies: none
#include "ConsoleFunctions_372740.h"

// Reads a refraction power, clamps it to 0..1 and applies it to the calling reference (the player when there is
// none): through the actor when it is one, otherwise by resetting and then setting refraction on its 3D. In console
// mode it reports the reference and the power. Returns false only when parsing fails.
bool ConsoleFunctions::SetTargetRefraction(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                           std::uint32_t& a_opcodeOffsetPtr)
{
    float refraction = 0.0F;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &refraction)) {
        return false;
    }
    const float capped = refraction < 1.0F ? refraction : 1.0F;
    refraction = capped > 0.0F ? capped : 0.0F;
    TESObjectREFR* ref = a_thisObj;
    if (!ref) {
        ref = g_player3230778;
    }
    const bool     enable = refraction > 0.0F;
    if (Actor* const actor = dynamic_cast<Actor*>(ref)) {
        actor->SetRefraction(enable, refraction);
    } else if (NiAVObject* const node = ref->Get3D2()) {
        NiAVObject::ApplyRefraction1519b70(node, false, 0.0F, false);
        NiAVObject::ApplyRefraction1519b70(node, false, 0.0F, true);
        NiAVObject::ApplyRefraction1519b70(node, enable, refraction, false);
    }
    if (Script_tls_0x600) {
        ConsoleLog* const log = g_31dfb70;
        log->Function90f1b0(g_format183e8a0, ref->GetReferenceName(), refraction);
    }
    return true;
}
