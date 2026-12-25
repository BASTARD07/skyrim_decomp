// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: HandleManager18ff80::GetSmartPointer follows the merged skyrim_shared/refs/BSPointerHandleLookup.h; the reference types are in TESObjectREFR_2f60c0.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80, a_out: STANDIN GUESS(low); as in the merged skyrim/magic/CommandEffect_5c4970.h
// BSPointerHandle, BSPointerHandleLookup, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, NiPointer: from BSPointerHandleLookup.h, labelled there
#pragma once

#include "BSPointerHandleLookup.h"

#include "TESObjectREFR_2f60c0.h"

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;
