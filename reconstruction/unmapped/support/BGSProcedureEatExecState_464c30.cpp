// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x464c30 BGSProcedureEatExecState::sub_1404031C0
// Adapted bodies: none
#include "BGSProcedureEatExecState_464c30.h"

// Reads the target form id and three state fields from a_buf, resolving target via dynamic_cast.
void BGSProcedureEatExecState::sub_1404031C0(BGSLoadGameBuffer_464c30* a_buf)
{
    {
        std::uint32_t formID = 0;
        a_buf->ReadFormID(&formID);
        target = dynamic_cast<TESBoundObject*>(TESForm::LookupByID(formID));
    }
    a_buf->LoadDataEndian(&field10, 4, 4);
    a_buf->LoadDataEndian(&field14, 1, 1);
    a_buf->LoadDataEndian(&field15, 1, 1);
}
