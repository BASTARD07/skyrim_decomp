// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x854fa0 BGSSaveGameBuffer::SaveObject
// Adapted bodies: none
#include "BGSSaveGameBuffer_854fa0.h"

// Writes the number of a combat object. An object that was not written before gets the first-time
// bit and then its class number and contents follow.
void BGSSaveGameBuffer::SaveObject(CombatObject* a_object)
{
    std::uint32_t id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_object));
    CombatObjectPtr existing;
    if (a_object && !SavedCombatObjects::Get()->Find(id)) {
        id |= kFirstTimeBit;
        SaveDataEndian(&id, sizeof(id), sizeof(id), 0);
        const std::uint32_t type = a_object->GetObjectType();
        SaveDataEndian(&type, sizeof(type), sizeof(type), 0);
        SavedCombatObjects::Get()->Add(id & ~kFirstTimeBit, a_object);
        a_object->SaveGame(this);
    } else {
        SaveDataEndian(&id, sizeof(id), sizeof(id), 0);
    }
}
