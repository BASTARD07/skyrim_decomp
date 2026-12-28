// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6d5210 Actor::CheckAbsorb
// CI hash: 0x6d5210 ?CheckAbsorb@Actor@@UEAA_NPEAV1@PEAVMagicItem@@PEBVEffect@@@Z
// Adapted bodies: none
// a_actor, a_effect, rng, roll, form, duration: GUESS(low)
#include "MagicTarget_6d5210.h"

// Rolls 0 to 99 against actor value 0x53 (guess: the chance to absorb). On success the cost of the effect goes into
// the damage modifier of actor value 0x19, and for an actor of process level 0 with no timer running a default object is put on it for a set time.
bool Actor::CheckAbsorb(Actor* a_actor, MagicItem*, const Effect* a_effect)
{
    void* rng = Function1ea850();
    const std::int32_t roll = static_cast<std::int32_t>(GetRandomNumber(rng, static_cast<std::uint32_t>(-1)) % 100u);
    if (roll < static_cast<std::int32_t>(GetActorValue(0x53))) {
        ModActorValue(ACTOR_VALUE_MODIFIER::kDamage, static_cast<ActorValue>(0x19), a_effect->GetCost(nullptr));

        if (Function6af250() != 0) {
            return true;
        }
        if (currentProcess->GetAbsorbTimer() > 0.0f) {
            return true;
        }

        TESForm* form = BGSDefaultObjectManager::GetDefaultObject(0xCC);
        if (!form || form->formType != 0x7D) {
            return true;
        }

        const float duration = g_absorbDuration;
        Function36d190(this, form, duration, a_actor, false, true, nullptr, false);
        currentProcess->SetAbsorbTimer(duration);
        return true;
    }
    return false;
}
