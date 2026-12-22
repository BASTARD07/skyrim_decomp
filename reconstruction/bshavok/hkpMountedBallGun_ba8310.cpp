// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba8310 hkpMountedBallGun::hkpMountedBallGun
// CI hash: 0xba8310 ??0hkpMountedBallGun@@QEAA@PEAX0M@Z
// Adapted bodies: none.
#include "hkpMountedBallGun_ba8310.h"

hkpMountedBallGun::hkpMountedBallGun(void* a_arg1, void* a_arg2, float a_arg3) :
    hkpBallGun(a_arg1, a_arg2, a_arg3),
    unk10(4),
    unk18("MountedBallGun")
{
    unk70 = g_vector19fb3b0;
}
