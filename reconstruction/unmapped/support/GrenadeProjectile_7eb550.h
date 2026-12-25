// Source exposure: mixed (community headers; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GrenadeProjectile: EXE_RTTI STANDIN
// TESForm7eb550, BSHandleRefObject7eb550, AnimationEventSink7eb550, AnimationGraphHolder7eb550, Projectile7f8850, GrenadeContacts7eb550: GUESS(low) STANDIN
// unk08, unk1B, unk040, unk00, unk01, a_size, a_memory, unk20, contacts, unk1E8: GUESS(low)
// formType: GUESS(low); named after the members of TESForm in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
#pragma once

#include "bscore/BSTArray_ce0cb0.h"
#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

class TESForm7eb550
{
public:
    virtual ~TESForm7eb550();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[5];     // 1B
};

class BSHandleRefObject7eb550
{
public:
    virtual ~BSHandleRefObject7eb550();  // 00

    std::uint64_t unk08;  // 08
};

class AnimationEventSink7eb550
{
public:
    virtual ~AnimationEventSink7eb550();  // 00
};

class AnimationGraphHolder7eb550
{
public:
    virtual ~AnimationGraphHolder7eb550();  // 00
};

class Projectile7f8850 : public TESForm7eb550, public BSHandleRefObject7eb550, public AnimationEventSink7eb550, public AnimationGraphHolder7eb550
{
public:
    Projectile7f8850();
    ~Projectile7f8850() override;

    std::uint8_t unk040[0x1A0];  // 040
};

// guess: what the grenade touched.
struct GrenadeContacts7eb550
{
    GrenadeContacts7eb550() :
        unk00(true),
        unk01(true)
    {
    }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void operator delete(void* a_memory, std::size_t a_size);

    bool unk00;                    // 00
    bool unk01;                    // 01
    BSTArray_ce0cb0<void*> unk08;  // 08
    BSTArray_ce0cb0<void*> unk20;  // 20
};

class GrenadeProjectile : public Projectile7f8850
{
public:
    GrenadeProjectile();
    ~GrenadeProjectile() override;

    GrenadeContacts7eb550* contacts;  // 1E0
    bool unk1E8;                      // 1E8
};
