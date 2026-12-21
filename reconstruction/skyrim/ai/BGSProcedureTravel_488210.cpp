// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x488210 BGSProcedureTravel::Function488210
// Adapted bodies: none
#include "BGSProcedureTravel_488210.h"

// Delegates to the procedure at +8 and then to the call target, unless the
// object behind the argument reports the blocking virtual or the result
// does not carry the tested flag bit.
void BGSProcedureTravel::Function488210(Unk488210Arg* a_arg2)
{
    Unk488210Obj90* obj = a_arg2->unk08->unk08;
    if (!obj || !obj->Virtual90(a_arg2)) {
        Virtual48(a_arg2);
    }

    void* arg3 = a_arg2->unk00->unk10;
    Unk488210Result* result = unk08.Function45c380(1, arg3);
    if (!result) {
        return;
    }
    if (!TestFlag488210(result->unk08, 1)) {
        return;
    }

    Unk488210CallTarget* target = a_arg2->unk00->unk00;
    if (!target->Function6acc10()) {
        return;
    }
    target->Function6abc90();
}
