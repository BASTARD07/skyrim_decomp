// Source exposure: mixed (sibling decompilation code through hkbBlenderGenerator names; hkbSequence_b1a5e0.h and HavokArrayCopy.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xb1a8a0 hkbSequence::setInternalState
// CI hash: 0xb1a8a0 ?setInternalState@hkbSequence@@QEAAXAEBVhkReferencedObject@@@Z
// Adapted bodies: none.
// HavokArrayCopy: from bshavok/HavokArrayCopy.h, labelled there
// state: GUESS(low)
#include "hkbSequence_b1a8a0.h"

#include "HavokArrayCopy.h"

// Source exposure: mixed (sibling decompilation code through hkbBlenderGenerator names; hkBool.h, hkReferencedObject_aa26b0.h, hkArray.h and HavokArrayCopy.h, labelled there; the pinned image listing).
// Code origin: original declarations from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbSequence, hkbSequenceInternalState: EXE_RTTI STANDIN; partial views, only what these functions need is declared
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
