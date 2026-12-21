// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x33f8b0 GameFunc__native::IsProtected_1402E3280
// Adapted bodies: none
#include "GameFunc__native_33f8b0.h"

// Writes 1.0 to *a_out and returns true when a_form is an actor with bit 19 set at +0x204.
bool GameFunc__native::IsProtected_1402E3280(Form33f8b0* a_form, void* a_unused1, void* a_unused2, double* a_out)
{
    (void)a_unused1;
    (void)a_unused2;
    *a_out = 0.0;
    Actor33f8b0* actor = AsActor33f8b0(a_form);
    if (actor != nullptr && IsActorProtected33f8b0(actor)) {
        *a_out = 1.0;
    }
    return true;
}
