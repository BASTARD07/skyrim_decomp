// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d9ec0 PeakValueModifierEffect::Func18_14055ACC0
// Adapted bodies: none.
#include "PeakValueModifierEffect_5d9ec0.h"

void PeakValueModifierEffect::Func18_14055ACC0()
{
    if (field50 != nullptr)
    {
        EffectNode5d9ec0* node = field50->Slot7_5d9ec0();
        PeakValueModifierEffect* casted = nullptr;
        while (casted == nullptr)
        {
            if (node == nullptr)
                break;
            if (node->field0 == nullptr)
                break;
            casted = reinterpret_cast<PeakValueModifierEffect*>(
                Func_1415A97DA(node->field0, 0, &g_142103700, &g_1421046B8, 0));
            if (casted != nullptr)
            {
                if (casted->field98 == this)
                    casted->field98 = field98;
                else
                    casted = nullptr;
            }
            node = node->field8;
        }
    }
    Func18_140567270(this);
}
