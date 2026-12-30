// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// Get3D2 (virtual slot 0x70 of the reference class): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::VisitListed741d80, RefListNode741d80, gRefHead741d80, UpdateObject741d80, unkF4, NiAVObject, item, next, unk00: GUESS(low)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
#pragma once

#include <cstdint>
#include "../../bsscript/Actor_6c5220.h"

class NiAVObject
{
public:
    std::uint8_t  unk00[0xF4];
    std::uint32_t unkF4;
};

struct RefListNode741d80
{
    TESObjectREFR*     item;
    RefListNode741d80* next;
};

extern RefListNode741d80 gRefHead741d80;

void UpdateObject741d80(NiAVObject* object, std::uint32_t flagsA, bool flagB, std::uint32_t flagsC);

class PlayerCharacter
{
public:
    void VisitListed741d80();
};
