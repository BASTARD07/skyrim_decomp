// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; solved units; the pinned image listing; the executable's RTTI).
// Code origin: drafted from the pinned image listing; Effect::Copy corresponds to the sibling body named below, the small inline members follow the solved units and declarations named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00400000_o2.cpp:1523 (through the solved unit Effect_148ad0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_c_f4.cpp:167
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_d_o2.cpp:148 resembles Effect::SetMagnitude (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_d_o2.cpp:209 resembles Effect::SetArea (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_d_o2.cpp:270 resembles Effect::SetDuration (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x148150 Effect::Effect
// CI hash: 0x148150 ??0Effect@@QEAA@AEBV0@@Z
// Adapted bodies: Effect::Copy corresponds to EffectItem::Copy in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_c_f4.cpp (CC0-1.0); the opening of the copy constructor, SetMagnitude, SetArea, SetDuration, SetBaseEffect and SetConditions from the solved units Effect_1482b0, 1488c0, 148920, 148980, 148b30 and 148ad0; GetMagnitude, GetArea and GetDuration from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/Effect.cpp:22 (MIT)
#include "Effect_148150.h"

// Starts as an effect with zero values, then takes over the other one, repricing after each value.
// The CrashLogger PDB calls this Effect::Copy; it is a constructor here because it sets the member defaults, builds the
// condition list and returns the object.
Effect::Effect(const Effect& a_other)
{
    // Same steps as the four-value constructor, with every value zero; they repeat the member defaults in the original too.
    baseEffect = a_other.baseEffect;
    SetCost();
    effectItem.area = 0;
    effectItem.duration = 0;
    effectItem.magnitude = 0.0f;
    SetCost();

    Copy(&a_other);
}
