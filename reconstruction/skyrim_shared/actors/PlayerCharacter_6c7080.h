// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::Function6c7080: GUESS(low)
// PlayerCharacter, Character, ActorValueOwner, ActorValueStorage, ActorValueChange, GetActorValue, Function6c6250, Function6c54c0, Function6e2de0, Function6e2e80, avOwner, avStorage, unk00, unkC0, actor, actorValue, value, a_actorValue, a_change, a_source, a_value, a_old, a_delta, current, previous, changeValue, delta: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(std::int32_t a_actorValue) const;
};

class ActorValueStorage
{
public:
    void Function6e2de0(std::int32_t a_actorValue, float* a_value);
    void Function6e2e80(std::int32_t a_actorValue, float a_value);

    std::uint8_t unk00[0x20];
};
static_assert(sizeof(ActorValueStorage) == 0x20, "ActorValueStorage size");

class Character;

struct ActorValueChange
{
    Character* actor;
    std::int32_t actorValue;
    float value;
};
static_assert(offsetof(ActorValueChange, actor) == 0, "ActorValueChange::actor offset");
static_assert(offsetof(ActorValueChange, actorValue) == 8, "ActorValueChange::actorValue offset");
static_assert(offsetof(ActorValueChange, value) == 0xC, "ActorValueChange::value offset");
static_assert(sizeof(ActorValueChange) == 0x10, "ActorValueChange size");

class Character
{
public:
    void Function6c6250(std::int32_t a_actorValue);
    void Function6c54c0(std::int32_t a_actorValue, float a_old, float a_delta, Character* a_source);

    std::uint8_t unk00[0xB8];
    ActorValueOwner avOwner;
    std::uint8_t unkC0[0x148];
    ActorValueStorage avStorage;
};
static_assert(offsetof(Character, avOwner) == 0xB8, "Character::avOwner offset");
static_assert(offsetof(Character, avStorage) == 0x208, "Character::avStorage offset");

class PlayerCharacter : public Character
{
public:
    void Function6c7080(std::int32_t a_actorValue, ActorValueChange* a_change, Character* a_source);
};
