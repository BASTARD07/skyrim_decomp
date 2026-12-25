// Source exposure: mixed (community declarations; the pinned image listing; the sibling sources, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_a_f4_mbsscraparray-bstarray.cpp:179 resembles TESRace::HasFaceGenHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_d_f4.cpp:14 resembles BSFixedString::~BSFixedString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x6f6240 ActorProcess::Function6f6240
// Adapted bodies: BSTArray::data, BSTArray::operator[] and BSTArrayBase::size follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT); BSFixedString::~BSFixedString follows include/RE/B/BSFixedString.h (MIT)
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
            const BSFixedString name(race->phonemeTargets[count]);
            a_actor->graphHolder.SetGraphVariableFloat(name, value);
        }
    }
}
