// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8dc6a0 CombatPathDestinationRefs::SaveGame
// Adapted bodies: none
#include "CombatPathDestinationRefs_8dc6a0.h"

// Writes the reference, the location, the value and the timer, then the count of destinations and each
// destination's reference and value.
void CombatPathDestinationRefs::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    const ObjectRefHandle handle(reference);
    a_buffer->SaveReference(handle, 0);
    location.SaveGame(a_buffer);
    a_buffer->SaveValue(unk20);
    timer.SaveGame(a_buffer);
    const BSTArray<Destination>* const list = &destinations;
    const std::uint32_t                count = list ? destinations.size : 0;
    SaveCount639cd0(a_buffer, count);
    for (std::uint32_t i = 0; i < count; ++i) {
        const Destination& destination = list->data[i];
        {
            const ObjectRefHandle refHandle(destination.reference);
            RefrPointer17ebe0     refr(refHandle);
            a_buffer->SaveForm(refr.get(), 0);
        }
        a_buffer->SaveValue(destination.unk04);
    }
}
