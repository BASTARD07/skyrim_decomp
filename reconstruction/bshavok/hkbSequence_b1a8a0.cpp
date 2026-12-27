// Source exposure: mixed (the pinned image listing and its run-time type information; sibling decompilation code through HavokArrayCopy.h; community declarations through hkbSequence_b1a5e0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xb1a8a0 hkbSequence::setInternalState
// CI hash: 0xb1a8a0 ?setInternalState@hkbSequence@@QEAAXAEBVhkReferencedObject@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_a_o2.cpp:44 hkbBlenderGenerator::setInternalState (CC0-1.0); not opened here, the accepted HavokArrayCopy::Copy follows it
// Adapted bodies: none.
// Labels: hkbSequence_b1a5e0.h.
#include "hkbSequence_b1a5e0.h"

#include "HavokArrayCopy.h"

// The four lists of positions, the time and the on switch come from the state object.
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
