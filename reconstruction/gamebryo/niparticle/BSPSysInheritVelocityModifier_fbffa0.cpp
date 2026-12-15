// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfbffa0 BSPSysInheritVelocityModifier::Functionfbffa0
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); NiPoint3::operator- as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT); NiPoint3::operator- as similar to momusdigital/fnv_decomp@2b07cb3 src/bsmenu/tile_ob1_variant.cpp:1386 (CC0-1.0); NiPoint3::operator- as similar to momusdigital/f3_decomp@f5bac1b src/bsshader/bsshaderbloodsplatter.cpp:258 (CC0-1.0); NiPoint3::operator/ as similar to momusdigital/fnv_decomp@2b07cb3 src/bsaudio/bsaudiomanager_ob1_variant.cpp:17 (CC0-1.0); NiPoint3::operator/ as similar to momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_005e0000_o2.cpp:8652 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#include "BSPSysInheritVelocityModifier_fbffa0.h"

// Once per new time: derives the target's velocity from its last position and stores the current position and time.
bool BSPSysInheritVelocityModifier::Functionfbffa0(float a_time, NiPSysData* a_data)
{
    if (target && lastTime != a_time) {
        if (lastTime != kNoTime) {
            velocity = (target->worldTranslate - lastPosition) / (a_time - lastTime);
        }
        lastPosition = target->worldTranslate;
        lastTime = a_time;
    }
    return true;
}
