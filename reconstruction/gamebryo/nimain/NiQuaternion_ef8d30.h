// Source exposure: mixed (pinned image, CrashLogger PDB layout and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference.
// NiQuaternion layout: CRASHLOGGER_PDB(59818@2026.10.24)
// UnitInverse: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C

    static NiQuaternion UnitInverse(const NiQuaternion& rotation);
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");
