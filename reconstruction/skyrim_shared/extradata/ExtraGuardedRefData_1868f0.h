// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/extradata/BSExtraData.h for BSExtraData.
// ExtraGuardedRefData, ExtraGuardedRefData::Function1868f0, ExtraGuardedRefData::~ExtraGuardedRefData, ExtraGuardedRefData::GetType, ExtraGuardedRefData::IsNotEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GuardedEntry1868f0, GuardedEntry1868f0::formID, GuardedEntry1868f0::field04, GuardedEntry1868f0::byte08, ExtraGuardedRefData::entries, ExtraGuardedRefData::count, FormView1868f0, FormView1868f0::Slot01 to FormView1868f0::Slot2C, ObjView1868f0, ObjView1868f0::byte1A, ObjView1868f0::fieldF8, CalleeView1868f0, CalleeView1868f0::Process1868f0, LookupByID1868f0, g_counterValue3275610: GUESS(low); local stand-ins for the entry array, the looked-up form, the checked object and the final callee
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/extradata/BSExtraData.h"

using ExtraDataType = std::uint32_t;

struct CalleeView1868f0
{
    void Process1868f0(void* a_obj, void* a_arg3, void* a_arg2, std::uint8_t a_byte);
};

struct ObjView1868f0
{
    std::uint8_t     unk00[0x1A];  // 00
    std::uint8_t     byte1A;       // 1A
    std::uint8_t     unk1B[0xDD];  // 1B
    CalleeView1868f0* fieldF8;     // F8
};

class FormView1868f0
{
public:
    virtual ~FormView1868f0();  // 00
    virtual void Slot011868f0();  // 01
    virtual void Slot021868f0();  // 02
    virtual void Slot031868f0();  // 03
    virtual void Slot041868f0();  // 04
    virtual void Slot051868f0();  // 05
    virtual void Slot061868f0();  // 06
    virtual void Slot071868f0();  // 07
    virtual void Slot081868f0();  // 08
    virtual void Slot091868f0();  // 09
    virtual void Slot0A1868f0();  // 0A
    virtual void Slot0B1868f0();  // 0B
    virtual void Slot0C1868f0();  // 0C
    virtual void Slot0D1868f0();  // 0D
    virtual void Slot0E1868f0();  // 0E
    virtual void Slot0F1868f0();  // 0F
    virtual void Slot101868f0();  // 10
    virtual void Slot111868f0();  // 11
    virtual void Slot121868f0();  // 12
    virtual void Slot131868f0();  // 13
    virtual void Slot141868f0();  // 14
    virtual void Slot151868f0();  // 15
    virtual void Slot161868f0();  // 16
    virtual void Slot171868f0();  // 17
    virtual void Slot181868f0();  // 18
    virtual void Slot191868f0();  // 19
    virtual void Slot1A1868f0();  // 1A
    virtual void Slot1B1868f0();  // 1B
    virtual void Slot1C1868f0();  // 1C
    virtual void Slot1D1868f0();  // 1D
    virtual void Slot1E1868f0();  // 1E
    virtual void Slot1F1868f0();  // 1F
    virtual void Slot201868f0();  // 20
    virtual void Slot211868f0();  // 21
    virtual void Slot221868f0();  // 22
    virtual void Slot231868f0();  // 23
    virtual void Slot241868f0();  // 24
    virtual void Slot251868f0();  // 25
    virtual void Slot261868f0();  // 26
    virtual void Slot271868f0();  // 27
    virtual void Slot281868f0();  // 28
    virtual void Slot291868f0();  // 29
    virtual void Slot2A1868f0();  // 2A
    virtual void Slot2B1868f0();  // 2B
    virtual ObjView1868f0* Slot2C1868f0();  // 2C
};

void* LookupByID1868f0(std::uint32_t a_formID);

extern std::uint32_t g_counterValue3275610;

struct GuardedEntry1868f0
{
    std::uint32_t formID;   // 00
    std::uint32_t field04;  // 04
    std::uint8_t  byte08;   // 08
    std::uint8_t  unk09[3]; // 09
};
static_assert(sizeof(GuardedEntry1868f0) == 12, "GuardedEntry1868f0 size");

class ExtraGuardedRefData : public BSExtraData
{
public:
    virtual ~ExtraGuardedRefData();  // 00
    virtual ExtraDataType GetType() const;  // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const;  // 02
    void Function1868f0(void* a_arg2, void* a_arg3);  // compared: 0x1868f0

    GuardedEntry1868f0* entries;     // 10
    std::uint8_t        unknown18[0x08];  // 18
    std::uint32_t       count;       // 20
    std::uint8_t        unknown24[0x04];  // 24
};
static_assert(sizeof(ExtraGuardedRefData) == 0x28, "ExtraGuardedRefData size");
static_assert(offsetof(ExtraGuardedRefData, entries) == 0x10, "entries offset");
static_assert(offsetof(ExtraGuardedRefData, count) == 0x20, "count offset");
