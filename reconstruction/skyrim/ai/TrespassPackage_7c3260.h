// Source exposure: mixed (community declarations, image RTTI and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TrespassPackage, TESPackage, TESPackage::~TESPackage, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESPackage::unk08, TrespassPackage::unkE0, PlayerCharacter::unk00, ::packageList70, PackageList70, PackageList70::Remove, g_thePlayer: GUESS(low); the player singleton and the call that drops this package from a list the player holds at 0x70
#pragma once

#include <cstdint>

class TESPackage
{
public:
    virtual ~TESPackage();  // out of line

    std::uint8_t unk08[0xD8];  // 08
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

class PackageList70
{
public:
    void Remove(TESPackage* a_package);
};

class PlayerCharacter
{
public:
    std::uint8_t unk00[0x70];    // 00
    PackageList70 packageList70;  // 70
};

extern PlayerCharacter* g_thePlayer;

class TrespassPackage : public TESPackage
{
public:
    TrespassPackage();

    // The player may still list this package; drop it before the package goes away.
    ~TrespassPackage() override
    {
        if (g_thePlayer) {
            g_thePlayer->packageList70.Remove(this);
        }
    }

    std::uint8_t unkE0[0x20];  // E0
};
static_assert(sizeof(TrespassPackage) == 0x100, "TrespassPackage size");
