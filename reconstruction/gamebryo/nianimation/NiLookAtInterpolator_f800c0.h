// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// NiLookAtInterpolator::SaveBinary_140CEC3E0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream::SaveFixedString: GUESS(low)
// Functionf6cbe0, Functionf60170, StreamObjectViewf800c0, unk00, unk08, StreamObjectFnf800c0, unkPrefix, unk18, unk20, targetName, unk30, children, unk2A0, a_stream, a_this, a_object, a_field, a_arg2, a_arg3, a_arg4, a_name, a_value: GUESS(low)
#pragma once

#include <cstdint>

class NiLookAtInterpolator;

class StreamObjectViewf800c0;

using StreamObjectFnf800c0 = std::int32_t (*)(StreamObjectViewf800c0* a_object, void* a_field, std::uint32_t a_arg2, std::int32_t* a_arg3, std::int32_t a_arg4);

class StreamObjectViewf800c0
{
public:
    std::uint8_t        unk00[0x8];   // 00
    std::int32_t        unk08;        // 08
    std::uint8_t        unk0C[0xC];   // 0C
    StreamObjectFnf800c0 unk18;  // 18
};

class NiStream
{
public:
    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual void unk08();
    virtual void unk09();
    virtual void unk0A();
    virtual void unk0B();
    virtual void SaveLinkID(void* a_value);

    void SaveFixedString(void* a_name);

    std::uint8_t        unkPrefix[0x298];  // 08
    StreamObjectViewf800c0* unk2A0;        // 2A0
};

void Functionf6cbe0(NiLookAtInterpolator* a_this);
void Functionf60170(void* a_object, NiStream* a_stream);

class NiLookAtInterpolator
{
public:
    void SaveBinary_140CEC3E0(NiStream* a_stream);

    std::uint8_t unkPrefix[0x18];    // 00
    std::uint8_t unk18[0x8];         // 18
    void*        unk20;              // 20
    std::uint8_t targetName[0x8];    // 28
    std::uint8_t unk30[0x20];        // 30
    void*        children[3];        // 50
};
