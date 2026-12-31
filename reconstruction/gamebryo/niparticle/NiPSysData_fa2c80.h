// Source exposure: mixed (pinned image listing, community headers, image RTTI, Fallout 4 sibling helpers).
// Code origin: pinned image reconstruction with DecRefCount adapted from CommonLibSSE-NG and NiPointer helpers adapted from the public Fallout 4 sibling.
// Adapted bodies: none in this file. gamebryo/nimain/NiRefObject.h supplies NiRefObject::DecRefCount. gamebryo/nimain/NiPointer_194880.h supplies NiPointer::operator=, NiPointer::Acquire, NiPointer::Release.
// NiPointer::operator=, NiPointer::Acquire, NiPointer::Release: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPointer_194880.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysData, NiParticlesData, NiObject, NiRefObject: EXE_RTTI
// NiRefObject, DeleteThis, IncRefCount, DecRefCount, NiPointer, NiCloningProcess, CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyMembers, unk10, clonedA8, flagB0, unkB1, target, cloning: GUESS(low)
#pragma once

#include <cstdint>

#include "../nimain/NiObject.h"
#include "../nimain/NiPointer_194880.h"

class NiParticlesData : public NiObject
{
public:
    void CopyMembers(NiParticlesData* target, NiCloningProcess& cloning);

    // 10
    std::uint8_t unk10[0x98];
};

class NiPSysData : public NiParticlesData
{
public:
    void CopyMembers(NiPSysData* target, NiCloningProcess& cloning);

    // A8
    NiPointer<NiObject> clonedA8;
    // B0
    bool flagB0;
    std::uint8_t unkB1[0x7];
};
static_assert(0xB8 == sizeof(NiPSysData), "particle system data size");
