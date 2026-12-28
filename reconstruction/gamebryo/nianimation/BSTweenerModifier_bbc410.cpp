// Source exposure: mixed (the pinned image listing and the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbbc410 BSTweenerModifier::BSTweenerModifier
// Adapted bodies: none
#include "BSTweenerModifier_bbc410.h"

BSTweenerModifier::BSTweenerModifier(const BSTweenerModifier& a_rhs)
    : hkbModifier(a_rhs)
{
    unk50 = a_rhs.unk50;
    unk51 = a_rhs.unk51;
    unk52 = a_rhs.unk52;
    unk54 = a_rhs.unk54;
    target = a_rhs.target;
    rate80 = a_rhs.rate80;
    block90 = a_rhs.block90;
    blendC0 = a_rhs.blendC0;
}
