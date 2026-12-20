// Source exposure: mixed (the pinned image listing; through BGSProcedureHover_474b30.h, CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// 0x474b30 BGSProcedureHover::Process
// Adapted bodies: none
#include "BGSProcedureHover_474b30.h"

// Falls back to the slot 9 hook when the inner object is missing or declines,
// otherwise dispatches on the character object's state code.
void BGSProcedureHover::Process(Arg474b30* a_arg)
{
    InnerB474b30* innerB = a_arg->innerB;
    CharObj474b30* ch = a_arg->innerA->charObj;
    void* fieldF8 = ch->fieldF8;

    if (!(innerB->field08 && innerB->field08->Slot18()))
        Slot09(a_arg);

    if (!(innerB->field08 && innerB->field08->Slot18())) {
        Callee3496600(a_arg);
        return;
    }

    if (fieldF8) {
        std::int32_t code = ch->Method474b30();
        if (code >= 0) {
            if (code > 1) {
                if (code <= 3)
                    Callee14751f0(this, a_arg);
            } else {
                Callee2474d60(this, a_arg);
            }
        }
    }
}
