// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling symbol-file names; through NiObject.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x157c870 (reconstruction/gamebryo/nianimation/BSNiAlphaPropertyTestRefController_157c870.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfb03f0 NiPSysGravityFieldModifier::CreateClone
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPSysGravityFieldModifier_fb03f0.h"

#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context.
NiObject* NiPSysGravityFieldModifier::CreateClone(NiCloningProcess& a_cloning)
{
	AutoMemContext context(0x42);
	NiPSysGravityFieldModifier* clone = new NiPSysGravityFieldModifier();
	CopyMembers(clone, a_cloning);
	clone->SetDirection(direction);
	return clone;
}
