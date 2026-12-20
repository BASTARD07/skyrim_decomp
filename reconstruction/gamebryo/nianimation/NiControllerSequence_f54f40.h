// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// NiControllerSequence, NiControllerSequence::IsEqual, NiControllerSequence::~NiControllerSequence, NiControllerSequence::GetRTTI, NiControllerSequence::CreateClone, NiControllerSequence::LoadBinary, NiControllerSequence::LinkObject, NiControllerSequence::RegisterStreamables, NiControllerSequence::SaveBinary, NiControllerSequence::ProcessClone, NiControllerSequence::PostLinkObject, NiControllerSequence::Deactivate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// name, interpSize, interpGrowBy, interpArray, quadItems, field30, field38, field40, field44, field48, field4C, field60, field88, NiControllerSequenceInterpItem, NiControllerSequenceQuadItem, first, second, flag19, values, unknown34, unknown50, unknown68, unknown90: GUESS(low); field names invented for the measured offsets the compared body reads, layout from the measured offsets
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiObject.h"

extern "C" int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

struct NiControllerSequenceInterpItem
{
    NiObject* first;              // 00
    NiObject* second;             // 08
    std::uint8_t unknown10[9];    // 10
    std::uint8_t flag19;          // 19
    std::uint8_t unknown1A[6];    // 1A
};
static_assert(sizeof(NiControllerSequenceInterpItem) == 0x20, "NiControllerSequenceInterpItem size");

struct NiControllerSequenceQuadItem
{
    void* values[5];              // 00
};
static_assert(sizeof(NiControllerSequenceQuadItem) == 0x28, "NiControllerSequenceQuadItem size");

class NiControllerSequence : public NiObject
{
public:
    virtual ~NiControllerSequence() ;  // 00
    virtual const NiRTTI* GetRTTI() const ;  // 02
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning) ;  // 17
    virtual void LoadBinary(NiStream& a_stream) ;  // 18
    virtual void LinkObject(NiStream& a_stream) ;  // 19
    virtual bool RegisterStreamables(NiStream& a_stream) ;  // 1A
    virtual void SaveBinary(NiStream& a_stream) ;  // 1B
    virtual bool IsEqual(NiObject* a_object);  // compared: 0xf54f40  // slot 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning) ;  // 1D
    virtual void PostLinkObject(NiStream& a_stream) ;  // 1E
    virtual bool Deactivate(float a_easeOutTime, bool a_transition);  // 25

    const char* name;                          // 10
    std::uint32_t interpSize;                  // 18
    std::uint32_t interpGrowBy;                // 1C
    NiControllerSequenceInterpItem* interpArray;  // 20
    NiControllerSequenceQuadItem* quadItems;      // 28
    float field30;                             // 30
    std::uint8_t unknown34[4];                 // 34
    NiObject* field38;                         // 38
    std::uint32_t field40;                     // 40
    float field44;                             // 44
    float field48;                             // 48
    float field4C;                             // 4C
    std::uint8_t unknown50[0x10];              // 50
    NiObject* field60;                         // 60
    std::uint8_t unknown68[0x20];              // 68
    void* field88;                             // 88
    std::uint8_t unknown90[0x28];              // 90
};
static_assert(sizeof(NiControllerSequence) == 0xB8, "NiControllerSequence size");
