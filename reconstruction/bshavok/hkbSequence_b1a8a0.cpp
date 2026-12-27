// Source exposure: mixed (sibling decompilation code through hkbSequence_b1a8a0.h and HavokArrayCopy.h; their CommonLibSSE-NG declarations and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xb1a8a0 hkbSequence::setInternalState
// CI hash: 0xb1a8a0 ?setInternalState@hkbSequence@@QEAAXAEBVhkReferencedObject@@@Z
// Adapted bodies: none.
// HavokArrayCopy: from bshavok/HavokArrayCopy.h, labelled there
// hkbSequence, setInternalState, unkB0, unkC0, unkD0, unkE0, unkF0, unkF4, a_state: from bshavok/hkbSequence_b1a510.h, labelled there
// hkbSequenceInternalState, nextSampleEvents, nextSampleReals, nextSampleBools, nextSampleInts, time, isEnabled: from bshavok/hkbSequenceInternalState_adf670.h, labelled there
// state: GUESS(low)
#include "hkbSequence_b1a8a0.h"

#include "HavokArrayCopy.h"

void hkbSequence::setInternalState(const hkReferencedObject& a_state)
{
    const hkbSequenceInternalState& state = static_cast<const hkbSequenceInternalState&>(a_state);
    HavokArrayCopy::Copy(unkB0, state.nextSampleEvents);
    HavokArrayCopy::Copy(unkC0, state.nextSampleReals);
    HavokArrayCopy::Copy(unkD0, state.nextSampleBools);
    HavokArrayCopy::Copy(unkE0, state.nextSampleInts);
    unkF0 = state.time;
    unkF4 = state.isEnabled;
}
