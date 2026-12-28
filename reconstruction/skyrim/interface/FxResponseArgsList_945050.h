// Source exposure: mixed (the pinned image listing; the merged skyrim/interface/IMenu_945050.h, labelled there).
// Code origin: the body stood in skyrim/interface/IMenu_945050.h
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// FxResponseArgsList, args, GArray::PushBack, GFxValue: from skyrim/interface/IMenu_945050.h, labelled there
// FxResponseArgsList::Add, a_value: GUESS(low)
#pragma once

#include "skyrim/interface/IMenu_945050.h"

// Appends a value to the arguments of a call.
inline void FxResponseArgsList::Add(const GFxValue& a_value)
{
    args.PushBack(a_value);
}
