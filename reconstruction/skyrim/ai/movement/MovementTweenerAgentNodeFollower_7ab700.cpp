// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from f4blk_140f30000_f_f4.cpp:260; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_f_f4.cpp:260
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:540 resembles operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:8999 resembles operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_5_o2.cpp:299 resembles operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niconsolerenderer/niconsolerenderer.cpp:22184 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/niconsolerenderer.cpp:22225 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_1_o2.cpp:241 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7ab700 MovementTweenerAgentNodeFollower::Update
// Adapted bodies: MovementTweenerAgentNodeFollower::Update, from f4blk_140f30000_f_f4.cpp:260 (CC0-1.0); the difference of two points follows the merged header gamebryo/nimain/BSFadeNode_14e7120.h
#include "MovementTweenerAgentNodeFollower_7ab700.h"

// Gives the step from the actor to the node it follows, as seen by the actor; the step does not turn it.
void MovementTweenerAgentNodeFollower::Update(const MovementHandlerOutputDataSmallDelta&, MovementTweenerAgentOutputData& arRetData)
{
    const BSReadLockGuard lock(Lock);
    arRetData.DeltaVector = g_zeroPoint331c458;
    arRetData.rotation.SetToIdentity();
    const ActorPointer actor(hActor);
    if (actor && spNodeToFollow) {
        NiTransform transform;
        actor->GetTransform(transform);
        const NiPoint3 offset = spNodeToFollow->world.translate - transform.translate;
        arRetData.DeltaVector = offset * transform.rotate;
    }
}
