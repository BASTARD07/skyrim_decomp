// Source exposure: mixed (pinned image, sibling spelling and cited declarations; sibling symbol-file names).
// Code origin: declarations for the pinned image with the adapted assignment from gamebryo/nimain/NiPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObjectNET, NiObjectNET::LinkObject, NiObjectNET::SetExtraDataSize, NiObjectNET::AddExtraData, controllers, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream, NiExtraData, NiTimeController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::ReadLinkID: SYMBOLS(tesv-2013-map)
// NiStream::ReadLinkIDCount: OBSERVED
// unk10: GUESS(low)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// Adapted bodies: none in this file. NiPointer::operator= is defined and credited in gamebryo/nimain/NiPointer.h.
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap.cpp:248
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// NiPointer::operator=: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence); for the draft of this unit. The assignment compiled here is credited in gamebryo/nimain/NiPointer.h
// NiRefObject::IncRefCount, NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiRefObject.h
// NiPointer::operator=: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through gamebryo/nimain/NiPointer.h
// NiPointer::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through gamebryo/nimain/NiPointer.h
#pragma once

#include <cstdint>
#include "NiObject.h"
#include "NiPointer.h"

class NiStream
{
public:
    std::uint32_t ReadLinkIDCount();
    NiObject* ReadLinkID();
};

class NiExtraData : public NiObject
{
};

class NiTimeController : public NiObject
{
};

class NiObjectNET : public NiObject
{
public:
    void LinkObject(NiStream& stream) override;

private:
    bool SetExtraDataSize(std::uint16_t size);
    bool AddExtraData(NiExtraData* extra);

    std::uint8_t unk10[8];
    NiPointer<NiTimeController> controllers;
};
