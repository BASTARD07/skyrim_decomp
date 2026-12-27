// Source exposure: mixed (sibling decompilation code through hkbSequence_b1a5e0.h and HavokArrayCopy.h; their CommonLibSSE-NG declarations and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xb1a5e0 hkbSequence::getInternalState
// CI hash: 0xb1a5e0 ?getInternalState@hkbSequence@@QEBAXAEAVhkReferencedObject@@@Z
// Adapted bodies: none.
// HavokArrayCopy: from bshavok/HavokArrayCopy.h, labelled there
// hkbSequence, getInternalState, unkB0, unkC0, unkD0, unkE0, unkF0, unkF4, a_state: from bshavok/hkbSequence_b1a510.h, labelled there
// hkbSequenceInternalState, nextSampleEvents, nextSampleReals, nextSampleBools, nextSampleInts, time, isEnabled: from bshavok/hkbSequenceInternalState_adf670.h, labelled there
// state: GUESS(low)
#include "hkbSequence_b1a5e0.h"

#include "HavokArrayCopy.h"

void hkbSequence::getInternalState(hkReferencedObject& a_state) const
{
    hkbSequenceInternalState& state = static_cast<hkbSequenceInternalState&>(a_state);
    HavokArrayCopy::Copy(state.nextSampleEvents, unkB0);
    HavokArrayCopy::Copy(state.nextSampleReals, unkC0);
    HavokArrayCopy::Copy(state.nextSampleBools, unkD0);
    HavokArrayCopy::Copy(state.nextSampleInts, unkE0);
    state.time = unkF0;
    state.isEnabled = unkF4;
}
