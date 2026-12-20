// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectWEAP, TESObjectWEAP::Data, TESObjectWEAP::weaponData, TESObjectWEAP::Data::flags2, TESObjectWEAP::Data::animationType, TESObjectWEAP::Data::flags, kPlayerOnly, kNonPlayable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character, Actor::race, TESRace, TESRace::QCanUseWeaponType: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function68ac70, TESObjectWEAP::Data::IsPlayable, TESObjectWEAP::Data::playerOnly, TESObjectWEAP::Data::nonPlayable, a_weapon, a_ignorePlayable, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESRace
{
public:
    bool QCanUseWeaponType(std::int32_t a_type);  // 0x3e82c0, declared only
};

class TESObjectWEAP
{
public:
    struct Data
    {
        // kNonPlayable is clear.
        bool IsPlayable() const
        {
            return ~nonPlayable & 1;
        }

        std::uint8_t  unk00[0x30];
        std::uint16_t playerOnly : 1;  // 30:0, kPlayerOnly
        std::uint16_t unk30 : 15;      // 30:1, further Flag2 bits
        std::uint8_t  unk32[3];
        std::int8_t   animationType;   // 35, WEAPON_TYPE
        std::uint8_t  unk36 : 7;       // 36:0, further Flag bits
        std::uint8_t  nonPlayable : 1; // 36:7, kNonPlayable
        std::uint8_t  unk37;
    };
    static_assert(sizeof(Data) == 0x38, "TESObjectWEAP::Data size");

    std::uint8_t unk000[0x168];
    Data         weaponData;  // 168
};
static_assert(offsetof(TESObjectWEAP, weaponData) == 0x168, "TESObjectWEAP::weaponData offset");

class Character
{
public:
    bool Function68ac70(const TESObjectWEAP* a_weapon, bool a_ignorePlayable);  // compared: 0x68ac70

    std::uint8_t unk000[0x1f8];
    TESRace*     race;  // 1F8
};
static_assert(offsetof(Character, race) == 0x1f8, "Character::race offset");
