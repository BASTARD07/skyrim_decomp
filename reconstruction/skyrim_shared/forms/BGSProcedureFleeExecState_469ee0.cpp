// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x469ee0 BGSProcedureFleeExecState::ctor
// Adapted bodies: none
#include "BGSProcedureFleeExecState_469ee0.h"

// Initializes default flee procedure execution state, reserving 4 entries in the flee array.
BGSProcedureFleeExecState::BGSProcedureFleeExecState()
    : unk08(0)
    , unk10(0)
    , refPtr18()
    , origin20(g_zeroPoint)
    , distance2C(512.0f)
    , radius30(256.0f)
    , timer34(-1.0f)
    , range38(256.0f)
    , state3C(0)
    , flags40(0)
    , entries48(4)
    , targetRef60(g_invalidRefHandle)
    , sourceRef64(g_invalidRefHandle)
    , flag68(false)
    , flag69(true)
    , flag6A(true)
    , flag6B(true)
    , flag6C(false)
    , flag6D(false)
{
}
