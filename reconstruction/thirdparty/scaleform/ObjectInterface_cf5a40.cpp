// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources, declarations only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the header's helpers named under "Adapted bodies"; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420a0000_8_f4.cpp:1300 (GetMember for another script engine; only declarations and its signature were read, not the body; nothing was adapted from it)
// 0xcf5a40 GFxValue::ObjectInterface::GetMember
// Adapted bodies: GFxValue::SetUndefined and GFxValue::IsManagedValue, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp (MIT); GASStringNode::Release, the GASString constructor and destructor, and the CreateString and GetStringManager helpers, from this project's reconstruction/thirdparty/scaleform/GFxValue_cf5ef0.h (MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "ObjectInterface_cf5a40.h"

// Reads the named member of the object a_data stands for (a display character when a_isDObj
// is set) into a_val. When there is no such object or member, a_val becomes undefined and the
// answer is false. A property member is read through its owner first.
bool GFxValue::ObjectInterface::GetMember(void* a_data, const char* a_name, GFxValue* a_val, bool a_isDObj) const
{
    GASObjectInterface* object = static_cast<GASObjectInterface*>(a_data);
    if (a_isDObj) {
        object = ResolveCharacter(a_data, _movieRoot);
        if (!object) {
            if (a_val) {
                a_val->SetUndefined();
            }
            return false;
        }
    }
    GASValue member;
    GASEnvironment* const environment = _movieRoot->timeline->GetEnvironment();
    if (!object->GASObjectInterface_04(environment, environment->CreateString(a_name), &member)) {
        if (a_val) {
            a_val->SetUndefined();
        }
        return false;
    }
    if (member.type == GASValue::kProperty) {
        GASObjectInterface* thisObject = nullptr;
        if (object->IsScriptObject()) {
            thisObject = object->ToScriptObjectd14790();
        }
        if (object->IsCharacter()) {
            if (GFxASCharacter* const character = object->ToCharacterd14730()) {
                thisObject = character;
            }
        }
        member.ReadPropertyd0cfe0(environment, thisObject, &member);
    }
    // NOTE: original does not test a_val here, although both failing paths do
    _movieRoot->ASValueToGFxValue(environment, member, a_val);
    return true;
}
