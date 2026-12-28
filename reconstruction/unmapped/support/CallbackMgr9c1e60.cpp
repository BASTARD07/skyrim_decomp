// Source exposure: mixed (the pinned image listing; the included headers).
// Code origin: adapted from unmapped/support/AnimCallbackMgr9af850.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x9c1e60 CallbackMgr9c1e60<KindA9c1e60>::Save
// CI hash: 0x9c1e60 ?Save@?$CallbackMgr9c1e60@UKindA9c1e60@@@@QEAA_NAEAVBSStorage@@@Z
// 0x9cd610 CallbackMgr9c1e60<KindB9c1e60>::Save
// CI hash: 0x9cd610 ?Save@?$CallbackMgr9c1e60@UKindB9c1e60@@@@QEAA_NAEAVBSStorage@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: CallbackMgr9c1e60::Save
#include "CallbackMgr9c1e60.h"

// The two kinds of manager: each writes its registrations with the code in the header.
template bool CallbackMgr9c1e60<KindA9c1e60>::Save(BSStorage&);
template bool CallbackMgr9c1e60<KindB9c1e60>::Save(BSStorage&);
