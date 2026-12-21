// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x185420 ExtraEditorRef3DData::~ExtraEditorRef3DData
// Adapted bodies: none
#include "ExtraEditorRef3DData_185420.h"

ExtraEditorRef3DData::~ExtraEditorRef3DData()
{
    if (data3D)
    {
        if (data3D->parent)
        {
            data3D->parent->DetachChild(data3D);
        }
        data3D = nullptr;
    }

    if (dataBound)
    {
        if (dataBound->parent)
        {
            dataBound->parent->DetachChild(dataBound);
        }
        dataBound = nullptr;
    }
}
