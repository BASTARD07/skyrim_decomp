// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: drafted from the pinned image listing; the location's union follows the cited sibling class; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_6_o2.cpp:366
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_6_o2.cpp:1058
// PackageLocation, PackageLocation::~PackageLocation, PackageLocation::AllocateLocation, PackageLocation::GetAsPackageLocation, PackageLocation::IsRefAtLocation, a_context, a_ref, PackageLocation::Type, PackageLocation::kNearReference, PackageLocation::kInCell, PackageLocation::kNearPackageStartLocation, PackageLocation::kNearEditorLocation, PackageLocation::kObjectID, PackageLocation::kObjectType, PackageLocation::kAlias_Reference, PackageLocation::kAlias_Location, PackageLocation::locType, PackageLocation::rad, PackageLocation::data, PackageLocation::Data, PackageLocation::Data::object, PackageLocation::Data::refHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAIWorldLocation, AIWorldLocationContext: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageLocation::eObjType, PackageLocation::uiAliasID, PackageLocation::uiPackDataUID, PackageLocation::GetLocRefHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the first three are members of the unnamed union of the class there
// PackageLocation::SaveGame: GUESS(low); a description of what the listing shows
// PackageLocation::Unk10, PackageLocation::Unk11, PackageLocation::unk09, PackageLocation::unk0A, a_buffer: GUESS(low)
// BGSSaveGameBuffer, TESForm, TESObjectREFR, ObjectRefHandle, RefrPointer17ebe0: from skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

class IAIWorldLocation;
struct AIWorldLocationContext;

// A place a package runs at: how it is named, how far it reaches, and the reference, form or number that names it.
class PackageLocation
{
public:
    enum Type
    {
        kNearReference = 0,
        kInCell = 1,
        kNearPackageStartLocation = 2,
        kNearEditorLocation = 3,
        kObjectID = 4,
        kObjectType = 5,
        kAlias_Reference = 8,
        kAlias_Location = 9,
        Unk10 = 10,
        Unk11 = 11
    };

    union Data
    {
        TESForm*        object;
        ObjectRefHandle refHandle;
        std::uint32_t   eObjType;
        std::uint32_t   uiAliasID;
        std::uint8_t    uiPackDataUID;
    };

    virtual ~PackageLocation();                                                            // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context);  // 01
    virtual PackageLocation* GetAsPackageLocation();                                       // 02
    virtual bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref);  // 03

    // The handle of the reference that names the place.
    ObjectRefHandle GetLocRefHandle() const { return data.refHandle; }

    void SaveGame(BGSSaveGameBuffer* a_buffer) const;  // compared: 0x4a5300

    std::int8_t   locType;  // 08
    std::uint8_t  unk09;    // 09
    std::uint16_t unk0A;    // 0A
    std::uint32_t rad;      // 0C
    Data          data;     // 10
};
static_assert(offsetof(PackageLocation, data) == 0x10, "PackageLocation::data offset");
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");
