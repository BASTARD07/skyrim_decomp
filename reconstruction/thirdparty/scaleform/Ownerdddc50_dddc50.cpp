// Source exposure: mixed (the pinned image listing; community declarations through the included GASObject.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; the same body as matched 0xd12890 (thirdparty/scaleform/GASObject), whose header supplies the types.
// 0xdddc50 Ownerdddc50::GASObjectInterface_04
// CI hash: 0xdddc50 ?GASObjectInterface_04@Ownerdddc50@@UEAAXPEAVGASEnvironment@@AEBUGASString@@PEAVGASValue@@@Z
// Adapted bodies: none
#include "Ownerdddc50_dddc50.h"

// The environment form forwards to the string-context form.
void Ownerdddc50::GASObjectInterface_04(GASEnvironment* a_env, const GASString& a_name, GASValue* a_value)
{
    GASObjectInterface_0B(&a_env->stringContext, a_name, a_value);
}
