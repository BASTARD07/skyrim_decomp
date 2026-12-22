// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4f5290 PathingRequestFly::PathingRequestFly
// CI hash: 0x4f5290 ??0PathingRequestFly@@QEAA@AEBV0@PEAX1@Z
// Adapted bodies: none.
#include "PathingRequestFly_4f5290.h"

PathingRequestFly::PathingRequestFly(const PathingRequestFly& a_rhs, void* a_arg2, void* a_arg3) :
    PathingRequest(a_rhs, a_arg2, a_arg3),
    unk100(a_rhs.unk100),
    unk108(a_rhs.unk108),
    unk110(a_rhs.unk110),
    unk114(a_rhs.unk114),
    unk118(a_rhs.unk118),
    unk11C(a_rhs.unk11C),
    unk120(a_rhs.unk120)
{
}
