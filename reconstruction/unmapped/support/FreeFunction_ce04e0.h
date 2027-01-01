// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// UnlinkTree_ce04e0, a_span: GUESS(low); the name under which the merged PageHeap_ce0040.h declares it
// RotateLeft, RotateRight, RepairLeft, RepairRight: GUESS(low); names chosen here
// RotateInner, RotateOuter, FixupTaggedRBDeleteLeft: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); their bodies were adapted for the four functions above, see the .cpp
// a_root, a_parent, child, parent, moved, sibling, inner, outer, done, black, left, root, right, successor, childParent, successorBlack: GUESS(low)
// FreeSpan_ce0040: from PageHeap_ce0040.h, labelled there
#pragma once

#include "PageHeap_ce0040.h"

// Takes a span out of the red-black tree that holds it and restores the balance of the tree.
void UnlinkTree_ce04e0(FreeSpan_ce0040* a_span);  // compared: 0xce04e0
