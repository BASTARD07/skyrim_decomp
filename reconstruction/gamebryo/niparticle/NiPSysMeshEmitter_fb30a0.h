// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiPSysMeshEmitter, NiPSysEmitter: GUESS(low)
// NiPSysMeshEmitter::SaveBinary_140D1A920: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, NiBinaryStream, SaveLinkID, _writeFn, _absoluteCurrentPos, oStr: STANDIN GUESS(low); stream shapes at observed offsets
// meshes78, count82, fieldA0, fieldA4, pointA8: GUESS(low); members read or written by the compared body
// Unk_edc070: GUESS(low); callee of the compared body
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:197 resembles WriteValue (not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <cstddef>

struct NiPSysMeshElem_fb30a0;

struct NiBinaryStream
{
    using WriteFn = std::uint32_t(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    virtual ~NiBinaryStream();
    std::uint32_t _absoluteCurrentPos;
    std::uint32_t unknown0C;
    void* readFn;
    WriteFn* _writeFn;
};

class NiStream
{
public:
    virtual ~NiStream();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot0A(); virtual void Slot0B();
    virtual void SaveLinkID(const NiPSysMeshElem_fb30a0* object);
    std::uint8_t unknown08[0x298];
    NiBinaryStream* oStr;
};

void Unk_edc070(void* a_point, NiStream* a_stream);

class NiPSysEmitter
{
public:
    void SaveBinary(NiStream& stream);
    std::uint8_t unknown00[0x78];
};

class NiPSysMeshEmitter : public NiPSysEmitter
{
public:
    void SaveBinary(NiStream& stream);  // compared: 0xfb30a0
    NiPSysMeshElem_fb30a0** meshes78;
    std::uint8_t unknown80[2];
    std::uint16_t count82;
    std::uint8_t unknown84[0x1c];
    std::uint32_t fieldA0;
    std::uint32_t fieldA4;
    float pointA8[3];
};
static_assert(offsetof(NiPSysMeshEmitter, meshes78) == 0x78, "meshes78 offset");
static_assert(offsetof(NiPSysMeshEmitter, count82) == 0x82, "count82 offset");
static_assert(offsetof(NiPSysMeshEmitter, fieldA0) == 0xa0, "fieldA0 offset");
static_assert(offsetof(NiPSysMeshEmitter, fieldA4) == 0xa4, "fieldA4 offset");
static_assert(offsetof(NiPSysMeshEmitter, pointA8) == 0xa8, "pointA8 offset");
static_assert(offsetof(NiStream, oStr) == 0x2a0, "oStr offset");
