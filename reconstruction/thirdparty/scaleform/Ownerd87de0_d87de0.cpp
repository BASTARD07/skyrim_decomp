// Source exposure: mixed (the pinned image listing; community declarations through the included GASObject.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; the same body as matched 0xd12890 (thirdparty/scaleform/GASObject), whose header supplies the types.
// 0xd87de0 Ownerd87de0::GASObjectInterface_04
// CI hash: 0xd87de0 ?GASObjectInterface_04@Ownerd87de0@@UEAAXPEAVGASEnvironment@@AEBUGASString@@PEAVGASValue@@@Z
// Adapted bodies: none
#include "Ownerd87de0_d87de0.h"

// The environment form forwards to the string-context form.
void Ownerd87de0::GASObjectInterface_04(GASEnvironment* a_env, const GASString& a_name, GASValue* a_value)
{
    GASObjectInterface_0B(&a_env->stringContext, a_name, a_value);
}
