// Source exposure: binary-analysis (the pinned image listing).
// Code origin: Stamped as a twin of matched 0x120dc0 (unmapped/support/Obj120dc0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xeaa7c0 Objeaa7c0::Functioneaa7c0
// CI hash: 0xeaa7c0 ?Functioneaa7c0@Objeaa7c0@@QEBA_KXZ
#include "Objeaa7c0.h"

// guess: a pointer that keeps flags in its two low bits; the result lies a fixed distance behind what it points to.
std::uint64_t Objeaa7c0::Functioneaa7c0() const
{
    return (unk10 & 0xFFFFFFFFFFFFFFFC) + 0xC;
}
