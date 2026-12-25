// Source exposure: mixed (community declarations; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6f6240 ActorProcess::Function6f6240
// Adapted bodies: none
#include "ActorProcess_6f6240.h"

// guess: moves the lip animation of a speaking actor on by one frame of the game and hands the value of every phoneme to the
// actor's animation graph. Without an animation every phoneme is set back to zero.
void ActorProcess::Function6f6240(const Obj243ed0* a_lipAnimation, Actor* a_actor)
{
    if (high) {
        const TESRace* race = a_actor->race;
        std::uint32_t  count = race->GetPhonemeCount();
        high->unk3C0 += g_secondsSinceLastFrame3275608;
        const std::int32_t frame = static_cast<std::int32_t>(high->unk3C0 * kLipFramesPerSecond);
        while (count > 0) {
            --count;
            const float         value = a_lipAnimation ? a_lipAnimation->GetValue(frame, count) : 0.0f;
            // NOTE: original: a race of the common face system without phoneme names has an empty array here, and 16 entries of it
            // are read all the same.
            const detail::BSFixedString<char> name(ArrayItem(race->phonemeTargets, count));
            a_actor->SetGraphVariableFloat(name, value);
        }
    }
}
