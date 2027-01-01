// Source exposure: mixed (pinned image listing, community headers, image RTTI, Fallout 4 sibling helpers).
// Code origin: pinned image reconstruction with DecRefCount adapted from CommonLibSSE-NG and NiPointer helpers adapted from the public Fallout 4 sibling.
// Adapted bodies: none in this file. gamebryo/nimain/NiRefObject.h supplies NiRefObject::DecRefCount. gamebryo/nimain/NiPointer_194880.h supplies NiPointer::operator=, NiPointer::Acquire, NiPointer::Release.
// NiPointer::operator=, NiPointer::Acquire, NiPointer::Release: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPointer_194880.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa2c80 NiPSysData::CopyMembers
// Cookbook: 0xfa2c80 29
#include "NiPSysData_fa2c80.h"

void NiPSysData::CopyMembers(NiPSysData* target, NiCloningProcess& cloning)
{
    NiParticlesData::CopyMembers(target, cloning);
    target->clonedA8 = clonedA8->CreateClone(cloning);
    target->flagB0 = flagB0;
}
