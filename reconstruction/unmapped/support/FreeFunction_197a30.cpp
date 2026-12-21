// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x197a30 Function197a30
// CI hash: 0x197a30 ?Function197a30@@YAXPEAXPEAVRef197a30@@PEAVNiAVObject@@@Z
// Adapted bodies: none
#include "FreeFunction_197a30.h"

void Function197a30(void* a_ctx, Ref197a30* a_ref, NiAVObject* a_obj)
{
    if (!a_obj) {
        return;
    }
    Obj197a30* found = Functioneeae90(a_obj, &g_extraDataName);
    if (found && a_ref && FlagWord::IsBitSet(found->unk18, 4) && !FlagWord::IsBitSet(a_ref->unk10, 7)) {
        Function197aa0(a_ctx, a_obj);
    }
}
