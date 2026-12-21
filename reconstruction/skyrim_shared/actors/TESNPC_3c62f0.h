// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original; observed accesses and labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, sounds, actorBaseFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::Function3c62f0, CreatureSounds, CreatureSounds::Function3af760, unk00, unk3C: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>
struct CreatureSounds {
    void* Function3af760();
};
class TESNPC {
public:
    void* Function3c62f0();
    // The sound slot holds another NPC to borrow sounds from when the own-sounds flag is clear.
    TESNPC* SoundCreature() { return reinterpret_cast<TESNPC*>(sounds); }
    std::uint8_t unk00[0x38];
    std::uint32_t actorBaseFlags;
    std::uint8_t unk3C[0x1C4];
    CreatureSounds* sounds;
};
static_assert(offsetof(TESNPC, actorBaseFlags) == 0x38, "actor base flags offset");
static_assert(offsetof(TESNPC, sounds) == 0x200, "sounds offset");
