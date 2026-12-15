// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryStream, NiStream, NiObject, NiPSysEmitterCtlr, BSPSysMultiTargetEmitterCtlr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::iStr, BSPSysMultiTargetEmitterCtlr::LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream::ReadFn, NiBinaryStream::Read, NiBinaryStream::absoluteCurrentPos, NiBinaryStream::unk0C, NiBinaryStream::readFn, NiStream::unk00, NiStream::ReadLinkedObject, NiPSysEmitterCtlr::LoadBinary, NiPSysEmitterCtlr::unk00, BSPSysMultiTargetEmitterCtlr::linkedObject, BSPSysMultiTargetEmitterCtlr::maxEmitters, BSPSysMultiTargetEmitterCtlr::unk9A, kMinEmitters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObject;

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();

    // Reads count values of a plain type and advances the stream position.
    template <class T>
    void Read(T* a_value, std::uint32_t a_count = 1)
    {
        std::uint32_t size = sizeof(T);
        absoluteCurrentPos += readFn(this, a_value, sizeof(T) * a_count, &size, 1);
    }

    std::uint32_t absoluteCurrentPos;
    std::uint32_t unk0C;
    ReadFn* readFn;
};
static_assert(sizeof(NiBinaryStream) == 0x18, "NiBinaryStream size");

class NiStream
{
public:
    NiObject* ReadLinkedObject();

    std::uint8_t unk00[0x298];
    NiBinaryStream* iStr;
};
static_assert(offsetof(NiStream, iStr) == 0x298, "iStr offset");

class NiPSysEmitterCtlr
{
public:
    void LoadBinary(NiStream& a_stream);

    std::uint8_t unk00[0x90];
};
static_assert(sizeof(NiPSysEmitterCtlr) == 0x90, "NiPSysEmitterCtlr size");

constexpr std::uint16_t kMinEmitters = 1;

class BSPSysMultiTargetEmitterCtlr : public NiPSysEmitterCtlr
{
public:
    void LoadBinary(NiStream& a_stream);

    NiObject* linkedObject;
    std::uint16_t maxEmitters;
    std::uint8_t unk9A[0x6];
};
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, linkedObject) == 0x90, "linkedObject offset");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, maxEmitters) == 0x98, "maxEmitters offset");
