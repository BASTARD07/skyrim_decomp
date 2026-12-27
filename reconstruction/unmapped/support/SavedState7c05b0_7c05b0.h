// Source exposure: mixed (community declarations through the included header; the pinned image listing; the included skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0x7c05b0 SavedState7c05b0::SaveGame
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian, BGSSaveGameBuffer::SaveActorReference, BGSSaveGameBuffer::SaveValue, ActorHandle, Actor: from skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SavedState7c05b0, SavedState7c05b0::SaveGame, firstActor, secondActor, unk08, unk0C, startTime, unk14, unk18, point1C, point28, unk34, unk35, SaveHandle, a_buf, a_handle, age: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A record of the saved game; its class is not known.
class SavedState7c05b0
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buf);  // compared: 0x7c05b0

    ActorHandle   firstActor;   // 00
    ActorHandle   secondActor;  // 04
    std::uint32_t unk08;        // 08
    std::uint32_t unk0C;        // 0C
    std::uint32_t startTime;    // 10, in the milliseconds of GetTickCount
    std::uint32_t unk14;        // 14
    std::uint32_t unk18;        // 18
    NiPoint3      point1C;      // 1C
    NiPoint3      point28;      // 28
    bool          unk34;        // 34
    bool          unk35;        // 35
};
static_assert(offsetof(SavedState7c05b0, unk35) == 0x35, "SavedState7c05b0::unk35 offset");

// Writes an actor handle that is passed as a copy.
inline void SaveHandle(BGSSaveGameBuffer* a_buf, ActorHandle a_handle)
{
    a_buf->SaveActorReference(a_handle, 0);
}
