// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x350030 GameFunctions::Rotate
// Adapted bodies: none
#include "GameFunctions_350030.h"

// Reads an axis letter and a speed in degrees per second and turns the calling reference about that axis by this
// frame's share, keeping the angle in [0, 2 pi), then copies the new rotation into its loaded 3D.
bool GameFunctions::Rotate(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                           std::uint32_t& a_opcodeOffsetPtr)
{
    char         axis;
    std::int32_t speed = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &axis, &speed)) {
        return false;
    }
    if (a_thisObj) {
        NiAVObject* const root = a_thisObj->Get3D2();
        if (root) {
            float heading = 0.0f;
            switch (axis) {
            case 'X':
                heading = a_thisObj->data.angle.x;
                break;
            case 'Y':
                heading = a_thisObj->data.angle.y;
                break;
            case 'Z':
                heading = a_thisObj->data.angle.z;
                break;
            }
            heading += speed * kDegreesToRadians * g_secondsSinceLastFrame3275608;
            while (heading >= kTwoPi) {
                heading += -kTwoPi;
            }
            while (!(heading >= 0.0f)) {
                heading += kTwoPi;
            }
            switch (axis) {
            case 'X':
                a_thisObj->SetRotationX(heading);
                break;
            case 'Y':
                a_thisObj->SetRotationY(heading);
                break;
            case 'Z':
                a_thisObj->Function2f0e20(heading);
                break;
            }
            NiMatrix3 matrix;
            root->local.rotate = *a_thisObj->GetRotationMatrix(matrix);
        }
    }
    return true;
}
