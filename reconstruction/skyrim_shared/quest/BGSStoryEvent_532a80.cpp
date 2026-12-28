// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names, the Fallout 3 sibling decompilation and names from the symbol files of sibling builds through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x532a80 BGSStoryEvent::SaveGame
// CI hash: 0x532a80 ?SaveGame@BGSStoryEvent@@QEBAXPEAVBGSSaveGameBuffer@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_c_o2.cpp:474
// Adapted bodies: BGSStoryEvent::SaveGame from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_c_o2.cpp:474 (CC0-1.0)
// SaveGame, event, i, handle, ref: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_buffer, memberCount, type, uniqueID: GUESS(low)
#include "BGSStoryEvent_532a80.h"

// Writes the event and its members to a save game, in the order in which LoadGame reads them. A reference is written as
// its form, because a handle has no meaning in the next session.
// NOTE: original has a case of its own for each of the three kinds of form, although all are written the same way.
void BGSStoryEvent::SaveGame(BGSSaveGameBuffer* a_buffer) const
{
    const BGSRegisteredStoryEvent* event = BGSStoryEventManager::GetSingleton()->GetEventData(index);
    a_buffer->SaveValue(id);
    std::uint32_t uniqueID = event->uniqueID;
    a_buffer->SaveValue(uniqueID);
    std::uint32_t memberCount = event->members->size();
    a_buffer->SaveValue(memberCount);
    for (std::uint32_t i = 0; i < memberCount; ++i) {
        STORY_EVENT_MEMBER_TYPE type = (*event->members)[i].type;
        a_buffer->SaveValue(type);
        switch (type) {
        case SEM_REF:
            // The steps of BGSSaveGameBuffer::SaveReference (0x17ad80), which has its body in another file.
            {
                ObjectRefHandle handle;
                handle.handle = static_cast<std::uint32_t>(members[i]);
                const RefrPointer17ebe0 ref(handle);
                a_buffer->SaveForm(ref.get(), 0);
            }
            break;
        case SEM_FORM:
            a_buffer->SaveForm(reinterpret_cast<TESForm*>(members[i]), 0);
            break;
        case SEM_LOCATION:
            a_buffer->SaveForm(reinterpret_cast<TESForm*>(members[i]), 0);
            break;
        case SEM_VALUE: {
            std::uint32_t value = static_cast<std::uint32_t>(members[i]);
            a_buffer->SaveValue(value);
            break;
        }
        case SEM_KEYWORD:
            a_buffer->SaveForm(reinterpret_cast<TESForm*>(members[i]), 0);
            break;
        }
    }
}
