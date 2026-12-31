// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_a_f4.cpp:259
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTerrainEffect, BSTEventSink, PositionPlayerEvent, BSTArray, NiQuaternion, NiPoint3: from BSTerrainEffect_4b8668.h and its includes, labelled there
// PlayerCharacter: EXE_RTTI
// BSTEventSource, BSTEventSource::AddEventSink, BSTEventSource::RemoveEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::unk000, g_player3230778, a_sink: GUESS(low)
// BSTerrainEffect::BSTerrainEffect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_identityRotation331d790, g_originPoint20ced88: GUESS(low)
// PlayerCharacter::positionPlayerEventSource: GUESS(low)
// sinks, pendingRegisters, pendingUnregisters, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lockOwner, lockCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTerrainEffect_4b8668.h"

template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);     // callee at 0x4b8a50, declared only
    void RemoveEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x4b8c50, declared only

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    std::uint32_t lockOwner;           // 48
    std::uint32_t lockCount;           // 4C
    bool          notifying;           // 50
};
static_assert(sizeof(BSTEventSource<PositionPlayerEvent>) == 0x58, "BSTEventSource size");

// Partial view: only the source that tells where the player is put.
class PlayerCharacter
{
public:
    std::uint8_t                        unk000[0x390];              // 000
    BSTEventSource<PositionPlayerEvent> positionPlayerEventSource;  // 390
};
static_assert(offsetof(PlayerCharacter, positionPlayerEventSource) == 0x390, "PlayerCharacter::positionPlayerEventSource offset");

extern PlayerCharacter* g_player3230778;

extern const NiQuaternion g_identityRotation331d790;
extern const NiPoint3     g_originPoint20ced88;
