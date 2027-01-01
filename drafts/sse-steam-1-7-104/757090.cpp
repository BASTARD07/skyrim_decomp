// Near miss: 92.3% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x757090 PlayerCharacter::UpdateDynamicDOF
// Adapted bodies: none
#include "include/757090/PlayerCharacter_757090.h"
#include <algorithm>
#include <cmath>

void PlayerCharacter::UpdateDynamicDOF()
{
    ImageSpaceModifierInstanceDOF* const dof = this->field700;
    if (g_dofEnabled3244c84) {
        if (!dof) {
            ImageSpaceModifierInstanceDOF* const created = ImageSpaceModifierInstanceDOF::Function2a48a0(
                128.0f, 768.0f, static_cast<ImageSpaceModifierInstanceDOF::DepthOfFieldMode>(0x82), 0.1f, 0.0f);
            this->field700 = created;
            created->flags24 |= 1u;
        } else if (dof->field14 == 0.0f) {
            dof->field14 = 0.1f;
        }

        bool changed = false;
        const float angleThreshold = g_20b7440 * 0.017453292f;
        NiPoint3 rot;
        NiPoint3 pos;
        rot.x = PlayerCharacter::singleton->field48;
        rot.y = PlayerCharacter::singleton->field4C;
        rot.z = PlayerCharacter::singleton->field50;
        pos.x = PlayerCharacter::singleton->field54;
        pos.y = PlayerCharacter::singleton->field58;
        pos.z = PlayerCharacter::singleton->field5C;

        if (std::fabs(rot.x - this->field710) >= angleThreshold
            || std::fabs(rot.y - this->field714) >= angleThreshold
            || std::fabs(rot.z - this->field718) >= angleThreshold
            || std::fabs(pos.x - this->field71C) >= 5.0f
            || std::fabs(pos.y - this->field720) >= 5.0f
            || std::fabs(pos.z - this->field724) >= 5.0f) {
            changed = true;
        }

        this->field71C = pos.x;
        this->field720 = pos.y;
        this->field724 = pos.z;
        this->field710 = rot.x;
        this->field714 = rot.y;
        this->field718 = rot.z;

        if (changed && g_dofTransition20b76b4) {
            this->field708 = 0.0f;
            g_343436390 = g_20d8a30;
            this->field70C = 0;
        } else {
            this->field708 = g_3275608 * 1000.0f + this->field708;
        }

        if (!g_dofTransition20b76b4) {
            const float end = g_20b76b0 + g_20b76ac;
            const float progress = static_cast<float>(g_3275610);
            float eased = 1.0f;
            if (progress < end) {
                eased = (progress - g_20b76b0) / (end - g_20b76b0);
            }
            g_dofTransition20b76b4 = progress > end;
            const float halfPi = 1.5707964f;
            float curve = cosf(halfPi - eased * halfPi);
            if (curve < 0.0f) {
                curve = 0.0f;
            }
            if (curve > 1.0f) {
                curve = 1.0f;
            }
            g_343436390 = (g_20b76a8 - g_20b76a4) * curve + g_20b76a4;
        } else if (this->field70C == 0 && this->field708 > g_20b73e0) {
            const float high = (this->field60->flags40 & 1) != 0 ? g_20b7428 : g_20b7410;
            g_20b76a4 = g_20d8a30;
            g_20b76a8 = high;
            g_dofTransition20b76b4 = false;
            g_20b76b0 = static_cast<float>(g_3275610);
            g_20b76ac = g_20b73f8;
            this->field70C = 1;
            return;
        }
        return;
    }

    if (dof) {
        dof->Function2a33f0();
        this->field700 = nullptr;
    }
}
