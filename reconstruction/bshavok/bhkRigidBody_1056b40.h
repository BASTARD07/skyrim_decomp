// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRigidBody, bhkWorldObject, NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRigidBody::RegisterStreamables: CRASHLOGGER_PDB(59818@2026.10.24)
// StreamableChild, children, childCount: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class NiStream;

class StreamableChild
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void RegisterStreamables(NiStream& stream);  // slot 26 (+0xD0)
};

class bhkWorldObject
{
public:
    bool RegisterStreamables(NiStream& stream);  // external
};

class bhkRigidBody : public bhkWorldObject
{
public:
    bool RegisterStreamables(NiStream& stream);  // compared: 0x1056b40

    std::uint8_t pad00[0x28];    // 00
    StreamableChild** children;  // 28
    std::uint8_t pad30[0x08];    // 30
    std::uint32_t childCount;    // 38
};
static_assert(offsetof(bhkRigidBody, children) == 0x28, "children offset");
static_assert(offsetof(bhkRigidBody, childCount) == 0x38, "childCount offset");
