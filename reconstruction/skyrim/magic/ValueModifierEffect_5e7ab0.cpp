// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original; observed accesses and labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e7ab0 ValueModifierEffect::Function5e7ab0
// Adapted bodies: none
#include "ValueModifierEffect_5e7ab0.h"
// IsSkillValue, IsDerivedValue, IsFlagSet, ClampToZero: GUESS(low) STANDIN
// True for the eighteen skill values.
static inline bool IsSkillValue(std::uint32_t actorValue)
{
    return actorValue >= 6 && actorValue <= 23;
}
// True for health and the values that follow it up to the regeneration rates.
static inline bool IsDerivedValue(std::uint32_t actorValue)
{
    return actorValue >= 24 && actorValue <= 38;
}
// Tests one bit of an effect flag word.
static inline bool IsFlagSet(std::uint32_t flags, int bit)
{
    return (flags >> bit) & 1;
}
// Shrinks a negative change so the current value does not fall below zero.
static inline float ClampToZero(Actor* actor, std::uint32_t actorValue, float delta)
{
    if (delta > 0.0f)
        return delta;
    float result = actor->valueOwner.GetActorValue(actorValue) + delta;
    if (result >= 0.0f)
        return delta;
    return delta - result;
}
// Limits a change to a skill or derived value (health excluded) so the actor's value stays non-negative.
float ValueModifierEffect::Function5e7ab0(float delta, Actor* actor)
{
    if (IsFlagSet(flags, 7))
        return delta;
    Actor* owner = actor;
    if (!owner) {
        if (!target)
            return delta;
        owner = target->OwnerActor5e7ab0();
        if (!owner)
            return delta;
    }
    std::uint32_t value = actorValue;
    if ((IsDerivedValue(value) || IsSkillValue(value)) && value != 24)
        return ClampToZero(owner, value, delta);
    return delta;
}
