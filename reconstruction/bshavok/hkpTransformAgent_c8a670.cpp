// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 sibling symbol map names; CrashLogger PDB names and layouts; CommonLibSSE-NG and other community declarations, partly through hkpCdBody_b3fce0.h).
// Code origin: written from the pinned image listing; the createAgent template follows the merged bshavok/hkpSymmetricAgent_c7bb30.h, the choice of the child agent the merged bshavok/hkpBvAgent_c7b510.h, and the motion state the merged bshavok/hkpMultiSphereAgent_c8eae0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc8a670 createAgent<hkpTransformAgent>
// CI hash: 0xc8a670 ??$createAgent@VhkpTransformAgent@@@@YAPEAVhkpCollisionAgent@@AEBVhkpCdBody@@0AEBUhkpCollisionInput@@PEAVhkpContactMgr@@@Z
// 0xc8a820 createAgent<hkpSymmetricAgent<hkpTransformAgent>>
// CI hash: 0xc8a820 ??$createAgent@V?$hkpSymmetricAgent@VhkpTransformAgent@@@@@@YAPEAVhkpCollisionAgent@@AEBVhkpCdBody@@0AEBUhkpCollisionInput@@PEAVhkpContactMgr@@@Z
// Adapted bodies: CreateAgent_c8a670 from bshavok/hkpBvAgent_c7b510.h (MIT); hkVector4_c8a670::operator= and the copy constructor of hkTransform_c8a670 from bshavok/hkpMultiSphereAgent_c8eae0.h (MIT).
#include "hkpTransformAgent_c8a670.h"

// Makes the agent of a transform shape. The constructor is in the header.
template hkpCollisionAgent* createAgent<hkpTransformAgent>(const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput&, hkpContactMgr*);

// The same for a pair of bodies in the other order.
template hkpCollisionAgent* createAgent<hkpSymmetricAgent<hkpTransformAgent>>(const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput&, hkpContactMgr*);
