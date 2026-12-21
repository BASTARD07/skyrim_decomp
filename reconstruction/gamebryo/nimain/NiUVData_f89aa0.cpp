// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf89aa0 NiUVData::~NiUVData
// CI hash: 0xf89aa0 ??1NiUVData@@UEAA@XZ
// Adapted bodies: none
#include "NiUVData_f89aa0.h"

// Deletes each non-null UV key array using the float-key deleter table indexed by key type.
NiUVData::~NiUVData()
{
    if (uOffset.keys != nullptr)
    {
        g_floatKeyDeleteFns[uOffset.keyType](uOffset.keys);
    }
    if (vOffset.keys != nullptr)
    {
        g_floatKeyDeleteFns[vOffset.keyType](vOffset.keys);
    }
    if (uTiling.keys != nullptr)
    {
        g_floatKeyDeleteFns[uTiling.keyType](uTiling.keys);
    }
    if (vTiling.keys != nullptr)
    {
        g_floatKeyDeleteFns[vTiling.keyType](vTiling.keys);
    }
}
