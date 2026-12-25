// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB layouts; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing, then aligned with the cited CC0 Fallout 4 body, which has the same logic; names as labelled below
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f2.cpp:92
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f4_mbsscraparray-bstarray.cpp:432 (FindNextTarget; name only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f4.cpp:938 (LaunchProjectile; name only)
// ChainExplosion, nextOrigin, pastTargets, currentTarget, unk174, projectileBase, unk180, unk188, timer, effectiveness, unk194, waiting, BGSProjectile, a_delta: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); every offset is 8 higher in this build
// Explosion, TESForm, TESObjectREFR, Actor, ActorHandle, NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what is used here is declared
// BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data, _capacity, _size: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorRefPtr: STANDIN GUESS(low); the name the solved unit SoulTrapEffect_5e2a10.h gives the shared smart pointer
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// ChainExplosion::ProcessTarget, ChainExplosion::FindNextTarget, ChainExplosion::LaunchProjectile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the two callees by their place in the body
// unk08, unk0C, unk14, unk030, unk148: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSProjectile;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

template <class T>
class BSTArray
{
public:
    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// Partial view: the members are not used here.
class Explosion : public TESObjectREFR
{
public:
    std::uint8_t unk030[0x118];  // 030
};
static_assert(sizeof(Explosion) == 0x148, "Explosion size");

// Partial view: the event sink base is the pointer at 148.
class ChainExplosion : public Explosion
{
public:
    bool ProcessTarget(float a_delta);  // compared: 0x64bd90
    bool FindNextTarget();               // callee at 0x64be80, declared only
    void LaunchProjectile();               // callee at 0x64c1d0, declared only

    void*                 unk148;          // 148
    NiPoint3              nextOrigin;      // 150
    BSTArray<ActorHandle> pastTargets;     // 160
    ActorHandle           currentTarget;   // 178
    std::uint32_t         unk174;          // 17C
    BGSProjectile*        projectileBase;  // 180
    std::uint64_t         unk180;          // 188
    std::uint32_t         unk188;          // 190
    float                 timer;           // 194
    float                 effectiveness;   // 198
    std::uint32_t         unk194;          // 19C
    bool                  waiting;         // 1A0
};
static_assert(offsetof(ChainExplosion, currentTarget) == 0x178, "currentTarget offset");
static_assert(offsetof(ChainExplosion, timer) == 0x194, "timer offset");
static_assert(offsetof(ChainExplosion, waiting) == 0x1A0, "waiting offset");
