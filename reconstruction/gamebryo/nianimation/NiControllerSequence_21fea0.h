// Source exposure: mixed (pinned image listing, community headers, image RTTI).
// Code origin: pinned image reconstruction with DecRefCount adapted from CommonLibSSE-NG.
// Adapted bodies: none in this file. gamebryo/nimain/NiRefObject.h supplies NiRefObject::DecRefCount.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequence, NiObject: EXE_RTTI
// NiRefObject, ~NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount, NiPointer, _ptr, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::CopyMembers, NiObject::CopyMembers, NiControllerSequence::unk10, NiControllerSequence::sharedData: GUESS(low); named CopyMembers after the base call it makes
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiObject.h"
#include "../../bsshader/NiPointer_21fea0.h"

class NiControllerSequence : public NiObject
{
public:
    void CopyMembers(NiControllerSequence* a_dest, NiCloningProcess& a_cloning);  // compared: 0x21fea0

    std::uint8_t           unk10[0xA8];  // 10
    NiPointer<NiRefObject> sharedData;   // B8
};
static_assert(offsetof(NiControllerSequence, sharedData) == 0xB8, "shared pointer offset");
