// Source exposure: mixed (pinned image and project headers with community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image.
// Objff0e10, Select, Flag, flag, selected, kFirst, kSecond, kThird, kFourth, kFifth: GUESS(low) STANDIN; from a flag-to-address selection.
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via the global string declarations.
// Obj17b2630, Obj17b2650, Obj17b2660, Obj17b2670, Obj17b2680, Obj17b2690 and their string members: labelled in the included headers.
#pragma once

#include "Obj17b2630.h"
#include "Obj17b2650.h"
#include "Obj17b2660.h"
#include "Obj17b2670.h"
#include "Obj17b2680.h"
#include "Obj17b2690.h"

struct Objff0e10
{
    enum Flag : unsigned
    {
        kFirst = 0x10000,
        kSecond = 0x20000,
        kThird = 0x40000,
        kFourth = 0x80000,
        kFifth = 0x100000
    };

    static const BSFixedString& Select(unsigned flag);
};
