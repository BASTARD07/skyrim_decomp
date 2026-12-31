// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; symbol names; community headers and the other public sibling decompilations through the included headers).
// Code origin: uses the array in gamebryo/nimain/NiTArrayfa3e90.h; the callee comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTArrayfa3e90, InsertAt, SetSize, SetAt, SetAtGrow, base, size, a_index, a_element: from gamebryo/nimain/NiTArrayfa3e90.h; SceneChildee3840: from NiTArrayfa3e90_ee3840.h; labelled there
// a_size: GUESS(low)
#pragma once

#include "NiTArrayfa3e90_ee3840.h"
#include "gamebryo/nimain/NiTArrayfa3e90.h"

// The growth of the array for the children of a scene node. The merged gamebryo/nimain/NiNode_ee1b00.h declares the same
// callee as NiTArray::SetSize; that header cannot be included here, because NiNode_ee1330.h, which comes with the pointer
// type of this unit, defines NiNode and NiTArray too.
template <>
void NiTArrayfa3e90<SceneChildee3840>::SetSize(std::uint32_t a_size);  // callee at 0x2d6180
