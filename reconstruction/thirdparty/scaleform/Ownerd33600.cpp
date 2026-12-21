// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xd360f0 (thirdparty/scaleform/GFxASCharacter_d360f0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Adapted bodies: none
// 0xd33600 Ownerd33600::Functiond33600
// CI hash: 0xd33600 ?Functiond33600@Ownerd33600@@QEBAEXZ
#include "Ownerd33600.h"

// Returns bit 12 of flags.
std::uint8_t Ownerd33600::Functiond33600() const
{
    return (flags >> 12) & 1u;
}
