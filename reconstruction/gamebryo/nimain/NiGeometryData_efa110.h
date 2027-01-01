// Source exposure: mixed (pinned image, sibling spelling and cited declarations; sibling symbol-file names).
// Code origin: declarations for the pinned image with the adapted assignment from gamebryo/nimain/NiPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiGeometryData, NiGeometryData::LinkObject, additionalGeomData, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream, NiAdditionalGeometryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::ReadLinkID: SYMBOLS(tesv-2013-map)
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
    NiObject* ReadLinkID();
};

class NiAdditionalGeometryData : public NiObject
{
};

class NiGeometryData : public NiObject
{
public:
    void LinkObject(NiStream& stream) override;

private:
    std::uint8_t unk10[0x48];
    NiPointer<NiAdditionalGeometryData> additionalGeomData;
};
