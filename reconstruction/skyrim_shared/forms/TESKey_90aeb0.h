// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original declarations; the order of the bases follows the community header, the offset of the name is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESKey, TESObjectMISC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject, TESFullName: from bsscript/Actor_6c5220.h, labelled there
#pragma once

#include <cstddef>

#include "../../bsscript/Actor_6c5220.h"

// RULE-EXCEPTION: R1, the merged headers with these two classes bring a form class of their own and cannot stand beside bsscript/Actor_6c5220.h.
// A thing of no special use, up to its name; the bases after the name are left out.
class TESObjectMISC :
    public TESBoundObject,  // 00
    public TESFullName      // 30
{
public:
    using TESFullName::GetFullName;  // the name of the thing itself, not the look-up every form has
};
static_assert(sizeof(TESObjectMISC) == 0x40, "the bases after the name begin at 0x40");

// RULE-EXCEPTION: R1, for the same reason.
// The key of a lock.
class TESKey : public TESObjectMISC
{
};
