// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Character, AIProcess, NiPoint3, currentProcess, actorState1, ActorState1, flyState, sitSleepState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6a5d60, Actor::Function6a5540, Actor::Function6878c0, Unk6a5540, Unk6a5540::Function7914a0, ObjectHandle, AIProcess::Function6ff4b0, movementFlags, unk137, unk00, unkCC, unk21: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Character;

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct ObjectHandle
{
    explicit operator bool() const { return value != 0; }

    ObjectHandle() {}
    ObjectHandle(const ObjectHandle& a_rhs) : value(a_rhs.value) {}

    std::uint32_t value;
};

class AIProcess
{
public:
    ObjectHandle Function6ff4b0();

    std::uint8_t unk00[0x137];  // 00
    std::uint8_t unk137;  // 137
};
static_assert(offsetof(AIProcess, unk137) == 0x137, "unk137 offset");

struct ActorState1
{
    std::uint32_t movementFlags : 14;
    std::uint32_t sitSleepState : 4;
    std::uint32_t flyState : 3;
    std::uint32_t unk21 : 11;
};

class Unk6a5540
{
public:
    bool Function7914a0(NiPoint3 a_pos, float a_arg1, void* a_arg2);
};

class Actor
{
public:
    Unk6a5540* Function6a5540();
    bool Function6878c0();

    std::uint8_t unk00[0xC8];  // 00
    ActorState1 actorState1;  // C8
    std::uint8_t unkCC[0x2C];  // CC
    AIProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "actorState1 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");

class Character : public Actor
{
public:
    bool Function6a5d60(const NiPoint3* a_pos, float a_arg1, void* a_arg2);
};
