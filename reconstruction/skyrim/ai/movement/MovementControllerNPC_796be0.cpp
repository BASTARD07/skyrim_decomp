// Source exposure: mixed (the pinned image listing; the image's run-time type information; sibling sources; CrashLogger PDB names; community declarations; merged neighbour units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x796be0 MovementControllerNPC::SaveGame
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_8_f4_mbsscraparray-bstarrayheap-bstarray-nipoint3copy.cpp:262
// Adapted bodies: MovementControllerNPC::SaveGame, SaveMessages, SaveWarpMessages, SaveActive, after f4blk_140f20000_8_f4_mbsscraparray-bstarrayheap-bstarray-nipoint3copy.cpp:262
#include "MovementControllerNPC_796be0.h"

namespace
{
    // Writes the waiting messages; an empty place is written as type zero.
    template <class Allocator>
    inline void SaveMessages(BSPathingStreamWrite& a_stream, const BSTArray<BSTSmartPointer<MovementMessage>, Allocator>& a_messages)
    {
        const std::uint32_t count = a_messages._size;
        a_stream.Write(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            const BSTSmartPointer<MovementMessage>& message = a_messages[i];
            if (message) {
                a_stream.Write(message->GetMessageType());
                message->Save(a_stream);
            } else {
                a_stream.Write(0u);
            }
        }
    }

    // Writes the requests to warp to a place.
    template <class Allocator>
    inline void SaveWarpMessages(BSPathingStreamWrite& a_stream, const BSTArray<OptWarpToMessage, Allocator>& a_warpMessages)
    {
        const std::uint32_t count = a_warpMessages._size;
        a_stream.Write(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            const OptWarpToMessage& message = a_warpMessages[i];
            message.Location.Write(a_stream);
            a_stream.Write(message.Angle.x);
            a_stream.Write(message.Angle.y);
            a_stream.Write(message.Angle.z);
            a_stream.Write(message.uiMessageCount);
        }
    }

    // Writes the arbiters or the agents of a controller, each behind its type.
    template <class T, std::uint32_t Count>
    inline void SaveActive(BSPathingStreamWrite& a_stream, BSTSmallArray<ActiveSmartPtr_1214580<T>, Count>& a_items)
    {
        a_stream.Write(a_items._size);
        for (BSTArrayIterator<ActiveSmartPtr_1214580<T>> it = a_items.begin(), last = a_items.end(); it != last; ++it) {
            T* const item = it->get();
            a_stream.Write(item->GetType());
            item->Save(a_stream);
        }
    }
}

// Writes the waiting messages, the state and the parts of the controller. Without an actor, or when the
// animation data of the actor is not saved, the idle messages are left out.
void MovementControllerNPC::SaveGame(BGSSaveFormBuffer* a_buffer)
{
    PathingStreamSaveGame stream(a_buffer);

    Actor* const savedActor = a_buffer->GetActor();
    if (savedActor && savedActor->ShouldSaveAnimationData()) {
        SaveMessages(stream, movementMessages);
        SaveWarpMessages(stream, WarpToMessagesA);
    } else {
        BSTArray<BSTSmartPointer<MovementMessage>, BSScrapArrayAllocator> messages(movementMessages);
        BSTArray<OptWarpToMessage, BSScrapArrayAllocator> warpMessages(WarpToMessagesA);

        RemoveMessagesOfType(messages, MovementMessagePlayIdle::GetClassType(), warpMessages);
        SaveMessages(stream, messages);
        SaveWarpMessages(stream, warpMessages);
    }

    stream.Write(movementType);
    stream.Write(flying);
    stream.Write(bControls);
    stream.Write(directControl);
    stream.Write(plannerDirectControl);
    stream.Write(setLoaded);
    stream.Write(fullSetLoaded);
    stream.Write(staticPath);

    SaveActive(stream, arbiters);
    SaveActive(stream, agents);

    if (savedActor && savedActor->ShouldSaveAnimationData()) {
        BSSpinLockGuard guard(unk1A0);
        stream.Write(true);
        a_buffer->SaveAnimationGraphs(unk1A8, &unk188, true);
        if (spIdleMessage) {
            stream.Write(true);
            spIdleMessage->Save(stream);
        } else {
            stream.Write(false);
        }
    } else {
        stream.Write(false);
    }
}
