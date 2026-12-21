// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1098730 bhkCharacterController::Func14_140DEFFB0
// Adapted bodies: none
#include "bhkCharacterController_1098730.h"

// Detach the previous object when it changes, reset state, and attach the replacement object.
void bhkCharacterController::Func14_140DEFFB0(void* a_new)
{
    void* stateSource = field340;
    void* current = GetCurrentObject();
    if (current == a_new) {
        return;
    }
    if (current != nullptr) {
        field330.Func10deb70();
        target590->Slot42();
        GetCharacterState_1098730(stateSource)->field08 = 0u;
    }
    if (a_new != nullptr) {
        target590->Slot41(a_new);
    }
}
