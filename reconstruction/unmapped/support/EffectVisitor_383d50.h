// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// MagicTarget, ForEachActiveEffectVisitor: EXE_RTTI
// RefPointer383d10: from the included header, labelled there
// Visit, EffectVisitor_383d50, object: GUESS(low)
// the constructor stands for the uses that make the compiler emit the destructor; it was not compared
#pragma once

#include "AliasVisitor_383d10.h"

class MagicTarget
{
public:
    class ForEachActiveEffectVisitor
    {
    public:
        virtual ~ForEachActiveEffectVisitor() {}  // 00
        virtual void Visit();                     // 01
    };
};

// guess: a visitor that keeps an object alive while it runs over the active effects of a magic target.
// Its destructor is the one that the compiler writes: 0x383d50.
class EffectVisitor_383d50 : public MagicTarget::ForEachActiveEffectVisitor
{
public:
    EffectVisitor_383d50();

    RefPointer383d10 object;  // 08
};
