// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the listing only
// SPDX-License-Identifier: CC0-1.0
// BSTempEffectParticle, BSTempEffectParticle::Function4af940, BSTempEffectParticle::Function4afa60, BSTempEffectParticle::unk08, BSTempEffectParticle::unk30, BSTempEffectParticle::unkC8, BSTempEffectParticle::unkD0, BSTempEffectParticle::unkDC, ParticleBinding, ParticleBinding::unk00, ParticleBinding::unk08, ParticleBinding::unk10, ParticleBinding::unk18, ParticleBinding::unk20, ParticleBinding::unk28, ParticleBinding::unk29, ParticleBinding::unk2A, ParticleBinding::unk30, ParticleBindingResult, ParticleBindingResult::unk00, ParticleManager, ParticleManager::Function642610, g_particleManager, ParticleSource, ParticleSource::unk00, ParticleSource::unkA0, BSTempEffectParticle::unk38, BSTempEffectParticle::unkD4, ParticleSlot, ParticleSlot::unk00, ParticleTail, ParticleTail::unk00, NiAVObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;

struct ParticleSource
{
    std::uint8_t unk00[0xA0];  // 00
    std::uint32_t unkA0;  // A0
};

struct ParticleSlot
{
    std::uint32_t unk00;  // 00
};

struct ParticleTail
{
    std::uint32_t unk00;  // 00
};

struct ParticleBinding
{
    NiAVObject* unk00;  // 00
    std::uint32_t* unk08;  // 08
    ParticleSource* unk10;  // 10
    ParticleSlot* unk18;  // 18
    ParticleTail* unk20;  // 20
    std::uint8_t unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint8_t unk2A;  // 2A
    std::uint64_t unk30;  // 30
};
static_assert(offsetof(ParticleBinding, unk30) == 0x30, "ParticleBinding::unk30 offset");

struct ParticleBindingResult
{
    std::uint64_t unk00;  // 00
};

class ParticleManager
{
public:
    void Function642610(ParticleBinding* a_binding, ParticleBindingResult* a_result);
};
extern ParticleManager* g_particleManager;

class BSTempEffectParticle
{
public:
    virtual ~BSTempEffectParticle();  // 00
    void Function4afa60();
    void Function4af940(NiAVObject* a_object);  // compared: 0x4af940

    std::uint8_t unk08[0x28];  // 08
    ParticleSource* unk30;  // 30
    std::uint8_t unk38[0x90];  // 38
    NiAVObject* unkC8;  // C8
    ParticleSlot unkD0;  // D0
    std::uint8_t unkD4[0x8];  // D4
    ParticleTail unkDC;  // DC
};
static_assert(offsetof(BSTempEffectParticle, unk30) == 0x30, "BSTempEffectParticle::unk30 offset");
static_assert(offsetof(BSTempEffectParticle, unkC8) == 0xC8, "BSTempEffectParticle::unkC8 offset");
static_assert(offsetof(BSTempEffectParticle, unkD0) == 0xD0, "BSTempEffectParticle::unkD0 offset");
static_assert(offsetof(BSTempEffectParticle, unkDC) == 0xDC, "BSTempEffectParticle::unkDC offset");
