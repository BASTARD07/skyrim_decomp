// Source exposure: mixed (image RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf8a750 BSAnimNote::IsEqual
// BSAnimNote, NiObject, NiRefObject: EXE_RTTI; BSAnimNote derives from NiObject and NiRefObject
// NiObject::IsEqual, BSAnimNote::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimNote::type, BSAnimNote::time, NiRefObject::refs, NiRefObject::unk0C, a_object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject();

    // 08
    std::uint32_t refs;
    // 0C
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
public:
    // Stream comparison of two objects of the same type; the slot index is not modelled here.
    virtual bool IsEqual(NiObject* a_object);
};

class BSAnimNote : public NiObject
{
public:
    bool IsEqual(NiObject* a_object) override;  // compared: 0xf8a750

    // 10
    std::uint32_t type;
    // 14
    float time;
};
static_assert(offsetof(BSAnimNote, type) == 0x10, "type offset");
static_assert(offsetof(BSAnimNote, time) == 0x14, "time offset");
