// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::Function75ea90, ActorState::Function6e1530, Character::UpdateCachedValueData_1405ED420, ControlMap::Function7ae440, g_controlMap, stateWord, weaponStateWord: GUESS(low)
// Actor::SetSneaking: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstddef>
#include <cstdint>

class Event75ea90
{
public:
    std::uint32_t flags;  // 00
};

class ActorState
{
public:
    virtual ~ActorState();

    bool Function6e1530(std::uint16_t a_flags) const;

    std::uint32_t stateWord;        // 08
    std::uint32_t weaponStateWord;  // 0C
};
static_assert(offsetof(ActorState, stateWord) == 0x08, "ActorState::stateWord offset");
static_assert(offsetof(ActorState, weaponStateWord) == 0x0C, "ActorState::weaponStateWord offset");

class Actor
{
public:
    void SetSneaking(bool a_sneaking);
};

class Character : public Actor
{
public:
    void UpdateCachedValueData_1405ED420();
};

class ControlMap
{
public:
    void Function7ae440(std::uint32_t a_first, std::uint32_t a_second);
};

extern ControlMap* g_controlMap;

class PlayerCharacter
{
public:
    std::uint32_t Function75ea90(Event75ea90* a_event);
};
