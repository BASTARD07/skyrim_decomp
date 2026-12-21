// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xd360f0 (thirdparty/scaleform/GFxASCharacter_d360f0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Adapted bodies: none
// 0xd33950 Ownerd33950::Functiond33950
// CI hash: 0xd33950 ?Functiond33950@Ownerd33950@@QEBAEXZ
#include "Ownerd33950.h"

// Returns bit 20 of flags.
std::uint8_t Ownerd33950::Functiond33950() const
{
    return (flags >> 20) & 1u;
}
