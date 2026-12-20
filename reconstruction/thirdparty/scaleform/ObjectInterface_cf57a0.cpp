// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf57a0 ObjectInterface::GetDisplayMatrix
// Adapted bodies: none
#include "ObjectInterface_cf57a0.h"

// Copies the character's display matrix, scaling its third value by a
// twentieth into the last slot and by a twentieth twice into the third.
bool ObjectInterface::GetDisplayMatrix(void* a_data, float* a_out)
{
    GFxASCharacter* character = ResolveCharacter(a_data, _movieRoot);
    if (!character) {
        return false;
    }
    DisplayMatrixCf57a0 m;
    m = character->matrix;
    m.values[5] = character->matrix.values[2] / 20.0f;
    m.values[2] = character->matrix.values[2] / 20.0f / 20.0f;
    *reinterpret_cast<DisplayMatrixCf57a0*>(a_out) = m;
    return true;
}
