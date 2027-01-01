// Source exposure: mixed (community headers, pinned image and permitted anonymous sibling).
// Code origin: written for this reconstruction from the listing; sibling names as labelled below.
// Adapted bodies: none
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatTargetSelector.cpp:134
// CombatTargetSelectorFixed, GetClassType: SIBLING(fo4-private@1b765c70, author-permission)
// Function862b50, a_out, unk00, unk08, unk10, m_unk18: GUESS(low)
// 0x862b50 CombatTargetSelectorFixed::Function862b50
#pragma once

#include "CombatTargetSelector.h"

class CombatTargetSelectorFixed
{
public:
    static unsigned int GetClassType();
    unsigned int* Function862b50(unsigned int* a_out);

private:
    void* unk00;        // 00 (unknown, not accessed here)
    void* unk08;        // 08 (unknown, not accessed here)
    void* unk10;        // 10 (unknown, not accessed here)
    unsigned int m_unk18;  // 18 (name unknown)
};
