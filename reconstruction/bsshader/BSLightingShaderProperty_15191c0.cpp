// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; merged headers of this repository, labelled there).
// Code origin: written from the pinned image listing; ValidateGeometryFlags, which it uses, is adapted as the header says
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x15191c0 BSLightingShaderProperty::SetupGeometry
// Adapted bodies: none here
#include "BSLightingShaderProperty_15191c0.h"

// Checks the shader flags against the geometry it is given to; always succeeds.
bool BSLightingShaderProperty::SetupGeometry(BSGeometry* a_geometry)
{
    ValidateGeometryFlags(a_geometry);
    return true;
}
