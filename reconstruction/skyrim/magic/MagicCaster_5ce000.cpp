// Source exposure: mixed (community declarations; FNV, Fallout 3 and FO4 sibling sources, cited for a resemblance only and found by the origin check after drafting; the pinned image listing and two of its constants).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ce000 MagicCaster::Function5ce000
// CI hash: 0x5ce000 ?Function5ce000@MagicCaster@@QEAAPEAVMagicTarget@@M@Z
// Adapted bodies: none known. The origin check reports NiPoint3::NiPoint3 as similar to momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderbloodsplatter.cpp:412 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:252 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:47 (CC0-1.0), NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (CC0-1.0), hkpWorldRayCastInput::hkpWorldRayCastInput as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55175 (CC0-1.0), hkpShapeRayCastCollectorOutput::hkpShapeRayCastCollectorOutput as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24353 (CC0-1.0), hkpWorldRayCastOutput::hkpWorldRayCastOutput as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55165 (CC0-1.0), and bhkPickData::bhkPickData as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c63ac0.cpp:1215 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderbloodsplatter.cpp:412 (NiPoint3::NiPoint3 resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:252 (NiPoint3::NiPoint3 resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:47 (NiPoint3::NiPoint3 resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator= resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (NiPoint3::operator= resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55175 (hkpWorldRayCastInput::hkpWorldRayCastInput resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24353 (hkpShapeRayCastCollectorOutput::hkpShapeRayCastCollectorOutput resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55165 (hkpWorldRayCastOutput::hkpWorldRayCastOutput resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c63ac0.cpp:1215 (bhkPickData::bhkPickData resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "MagicCaster_5ce000.h"

// Picks a hostile target within the range, aiming from the magic node when there is one and from the caster otherwise.
MagicTarget* MagicCaster::Function5ce000(float range)
{
    NiPoint3 origin = {};
    TESObjectREFR* casterRef = GetCasterObjectReference(nullptr);
    if (!casterRef) {
        // the image asks a second time when the first answer is empty
        casterRef = GetCasterObjectReference(nullptr);
    }
    if (NiNode* node = GetMagicNode()) {
        origin = node->world.translate;
        if (Actor* actor = GetCasterAsActor()) {
            actor->Slot117(&origin);
        }
    } else if (casterRef) {
        origin = casterRef->data.location;
    }
    TESObjectCELL* cell;
    bhkPickData pickData;
    return ContinueFindPickTarget(true, range, origin, &cell, pickData);
}
