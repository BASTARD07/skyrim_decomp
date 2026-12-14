// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x3fe870 (reconstruction/bshavok/hkError.cpp). Stamped as a twin of matched 0x2f97c0 (bshavok/hkpShape): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterRigidBodyCinfo, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkCharacterRigidBodyCinfo::dtor; this unit is a near-copy of a matched function and keeps its
// placeholder class and code, so where CrashLogger's prototype or size differs, the function is followed.
// 0x109c360 Owner109c360::~Owner109c360
// CI hash: 0x109c360 ??_GOwner109c360@@UEAAPEAXI@Z
#include "Owner109c360.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
Owner109c360::Owner109c360()
{
}

// Destroys the object; the inlined base destructors leave only the outermost base's table store.
Owner109c360::~Owner109c360()
{
}
