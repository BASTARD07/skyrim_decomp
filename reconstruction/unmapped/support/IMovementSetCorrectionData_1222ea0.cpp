// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1222ea0 IMovementSetCorrectionData::Func1_14110E0A0
// Adapted bodies: none
#include "IMovementSetCorrectionData_1222ea0.h"

// Resets the 3x3 matrix to identity and forwards the input vectors and floats to the owner.
void IMovementSetCorrectionData::Func1_14110E0A0(const CorrectionInput_1222ea0* a_input)
{
    matrix.m[0][0] = 1.0f;
    matrix.m[0][1] = 0.0f;
    matrix.m[0][2] = 0.0f;
    matrix.m[1][0] = 0.0f;
    matrix.m[1][1] = 1.0f;
    matrix.m[1][2] = 0.0f;
    matrix.m[2][0] = 0.0f;
    matrix.m[2][1] = 0.0f;
    matrix.m[2][2] = 1.0f;
    Owner_1222ea0* const owner = reinterpret_cast<Owner_1222ea0*>(this) - 1;
    owner->ApplyCorrection(
        &a_input->v34,
        &a_input->v40,
        &a_input->v4C,
        &a_input->v58,
        &a_input->v64,
        &a_input->v70,
        a_input->f7C,
        a_input->f80,
        a_input->f84);
}
