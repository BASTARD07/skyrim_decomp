// Source exposure: mixed (CrashLogger PDB names; community declarations; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB; the bases and the attach input at 0x68 follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModelReferenceEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// ReferenceEffect, SimpleAnimationGraphManagerHolder, AttachTechniqueInput, RefAttachTechniqueInput: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AnimationGraphEventSink, Slot00, unk08, field08, field10, field18, unk1C, node, field88, field90, field98, fieldA0, unkA4, fieldA8, fieldB0, fieldB8, fieldC0, fieldC8, fieldD0, unkD4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ReferenceEffect
{
public:
    ReferenceEffect();
    virtual ~ReferenceEffect();

    std::uint8_t unk08[0x40];  // 0x08
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

class SimpleAnimationGraphManagerHolder
{
public:
    SimpleAnimationGraphManagerHolder();
    virtual void Slot00();

    std::uint8_t unk08[0x10];  // 0x08
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

class AnimationGraphEventSink
{
public:
    virtual void Slot00();
};
static_assert(sizeof(AnimationGraphEventSink) == 0x08, "AnimationGraphEventSink size");

class __declspec(novtable) AttachTechniqueInput
{
public:
    AttachTechniqueInput()
        : field08(0)
        , field10(0)
        , field18(0)
    {}

    virtual void Slot00();

    std::uint64_t field08;  // 0x08
    std::uint64_t field10;  // 0x10
    std::uint32_t field18;  // 0x18
    std::uint32_t unk1C;    // 0x1C
};
static_assert(sizeof(AttachTechniqueInput) == 0x20, "AttachTechniqueInput size");

class RefAttachTechniqueInput : public AttachTechniqueInput
{
public:
    RefAttachTechniqueInput() {}
};
static_assert(sizeof(RefAttachTechniqueInput) == 0x20, "RefAttachTechniqueInput size");

class ModelReferenceEffect
    : public ReferenceEffect
    , public SimpleAnimationGraphManagerHolder
    , public AnimationGraphEventSink
{
public:
    ModelReferenceEffect();  // compared: 0x5d67d0

    RefAttachTechniqueInput node;        // 0x68
    std::uint64_t field88;  // 0x88
    std::uint64_t field90;  // 0x90
    std::uint64_t field98;  // 0x98
    std::uint32_t fieldA0;  // 0xA0
    std::uint32_t unkA4;    // 0xA4
    std::uint64_t fieldA8;  // 0xA8
    std::uint64_t fieldB0;  // 0xB0
    std::uint64_t fieldB8;  // 0xB8
    std::uint64_t fieldC0;  // 0xC0
    std::uint64_t fieldC8;  // 0xC8
    std::uint32_t fieldD0;  // 0xD0
    std::uint32_t unkD4;    // 0xD4
};
static_assert(offsetof(ModelReferenceEffect, node) == 0x68, "node offset");
static_assert(offsetof(ModelReferenceEffect, field88) == 0x88, "field88 offset");
static_assert(offsetof(ModelReferenceEffect, fieldD0) == 0xD0, "fieldD0 offset");
static_assert(sizeof(ModelReferenceEffect) == 0xD8, "ModelReferenceEffect size");
