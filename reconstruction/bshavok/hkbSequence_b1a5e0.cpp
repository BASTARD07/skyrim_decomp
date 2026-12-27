// Source exposure: mixed (sibling decompilation code through hkbBlenderGenerator names; hkbSequence_b1a5e0.h and HavokArrayCopy.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xb1a5e0 hkbSequence::getInternalState
// CI hash: 0xb1a5e0 ?getInternalState@hkbSequence@@QEBAXAEAVhkReferencedObject@@@Z
// Adapted bodies: none.
// HavokArrayCopy: from bshavok/HavokArrayCopy.h, labelled there
// state: GUESS(low)
#include "hkbSequence_b1a5e0.h"

#include "HavokArrayCopy.h"

// Source exposure: mixed (sibling decompilation code through hkbBlenderGenerator names; hkBool.h, hkReferencedObject_aa26b0.h, hkArray.h and HavokArrayCopy.h, labelled there; the pinned image listing).
// Code origin: original declarations from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbSequence, hkbSequenceInternalState: EXE_RTTI STANDIN; partial views, only what these functions need is declared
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
