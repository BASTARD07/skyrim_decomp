// Source exposure: mixed (community declarations; names and declarations from the public Fallout 4 sibling decompilation; PackageLocation_4a48c0.h and PackageTarget_4a5840.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: declarations as labelled below.
// PackageTarget::GetDescription: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in PackageTarget_4a5840.h
// g_packageObjectTypeNames, g_interruptTargetNames: GUESS(low)
// a_description, a_parent, alias, aliasName, countText, formID, valueText: GUESS(low) STANDIN; placeholder names
// BSString, Set, c_str, Function127190: from unmapped/support/PackageLocation_4a48c0.h, labelled there
// interruptTarg, aliasID: from unmapped/support/PackageTarget_4a5840.h, labelled there
#pragma once

#include "PackageLocation_4a48c0.h"
#include "PackageTarget_4a5840.h"

// The names of the kinds of object.
extern const char* g_packageObjectTypeNames[];

// The names of the targets that an interrupt package takes from its situation.
extern const char* g_interruptTargetNames[];
