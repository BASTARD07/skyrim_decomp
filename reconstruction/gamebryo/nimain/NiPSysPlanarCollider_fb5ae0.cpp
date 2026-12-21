// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0xfb5ae0 NiPSysPlanarCollider::LoadBinary_140D1D370
// CI hash: 0xfb5ae0 ?LoadBinary@NiPSysPlanarCollider@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiPSysPlanarCollider_fb5ae0.h"

// Loads base collider data, link ID, plane dimensions, and axis vectors from the stream.
void NiPSysPlanarCollider::LoadBinary(NiStream& a_stream)
{
    NiPSysCollider::LoadBinary(a_stream);
    a_stream.LoadLinkID();
    a_stream.binaryStream->ReadValue(&width);
    a_stream.binaryStream->ReadValue(&height);
    xAxis.LoadBinary(a_stream);
    yAxis.LoadBinary(a_stream);
}
