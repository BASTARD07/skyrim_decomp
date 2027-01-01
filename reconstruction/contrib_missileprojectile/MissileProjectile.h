// Source exposure: mixed (names and declarations from community headers; the listing of the contributor's own pinned image).
// Code origin: declarations written by hand from the community headers and the local listings; the bodies are in the matching .cpp. The derived class names only the members the compared code touches.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// MissileProjectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Projectile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSLoadFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// ImpactResult, ImpactResult::kNone, ImpactResult::kDestroy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MissileProjectile::Unk_C2, MissileProjectile::Unk_C3: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); that header declares void, the image returns a bool-sized value
// MissileProjectile::impactResult: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); powerof3 places it at 0x1D8 in SE, this build's listing reads it at 0x1E0
// Projectile::Revert, MissileProjectile::Revert: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared by TESForm at slot 0x12, the image has its own override and calls the Projectile one non-virtually
#pragma once

#include "../skyrim_shared/refs/Projectile_7e1e60.h"

#include <cstddef>
#include <cstdint>

class BGSLoadFormBuffer;

enum class ImpactResult : std::int32_t
{
    kNone    = 0,
    kDestroy = 1
};

class MissileProjectile : public Projectile
{
public:
    void Revert(BGSLoadFormBuffer* a_buf) override;  // compared: 0x7f4e50
    virtual bool Unk_C2();  // C2, compared: 0x7f5660
    virtual bool Unk_C3();  // C3, compared: 0x7f4d60

    ImpactResult impactResult;  // 1E0
};

static_assert(offsetof(MissileProjectile, impactResult) == 0x1E0, "impactResult offset");
