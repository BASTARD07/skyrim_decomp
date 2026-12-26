// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkExtraData: EXE_RTTI
// NiStream, NiObject, NiExtraData: EXE_RTTI STANDIN; only what these functions need is declared
// NiExtraData::RegisterStreamables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, unk00, objects, capacity, unk24, numObjects, name: GUESS(low); offsets and sizes are from the listing
// Bases left out: NiObject (NiRefObject); NiExtraData (NiObject)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

class NiObject
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual bool RegisterStreamables(NiStream& a_stream);
};

class NiExtraData
{
public:
    bool RegisterStreamables(NiStream& a_stream);  // callee at 0xef98d0

    std::uint8_t unk00[0x10];  // 00
    const char*  name;         // 10
};

class bhkExtraData : public NiExtraData
{
public:
    bool RegisterStreamables(NiStream& a_stream);

    NiObject**    objects;     // 18
    std::uint32_t capacity;    // 20
    std::uint32_t unk24;       // 24
    std::uint32_t numObjects;  // 28
};
