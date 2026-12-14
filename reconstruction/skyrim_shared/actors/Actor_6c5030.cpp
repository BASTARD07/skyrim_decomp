// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6c5030 ActorValueOwner::SetBaseActorValue
// Adapted bodies: none
#include "Actor_6c5030.h"

void ActorValueOwner::SetBaseActorValue(std::uint32_t a_av, float a_value)
{
    if (a_av == static_cast<std::uint32_t>(-1)) {
        return;
    }
    Actor* actor = reinterpret_cast<Actor*>(reinterpret_cast<std::uint8_t*>(this) - 0xB8);
    const float oldValue = GetActorValue(a_av);
    float base = 0.0f;
    actor->avStorage.GetBaseValue(a_av, base);
    actor->avStorage.SetBaseValue(a_av, a_value);
    const float delta = a_value - base;
    actor->NotifyActorValueListeners(a_av);
    if (delta != 0.0f) {
        actor->SendActorValueUpdate(a_av, oldValue, delta, nullptr);
    }
}
