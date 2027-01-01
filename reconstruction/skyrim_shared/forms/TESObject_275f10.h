// Source exposure: mixed (community declarations, CrashLogger PDB names and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObject, TESObject::~TESObject, TESObject::IsObject, TESObject::GetRefCount, TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, TESObject::IsOcclusionMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::LoadGraphics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject::ReplaceModel: CRASHLOGGER_PDB(59818@2026.10.24); TESObject::ReplaceModel_1402208A0
// NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24); NiAVObject::UpdateObjectUpwards_140C56B50
// NiUpdateData, AutoContext, tlsContext, time, flags, oldContext: GUESS(low)
// TESWaterForm, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>
#include "BGSDualCastData.h"

struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};

class NiAVObject
{
public:
    void UpdateObjectUpwards(NiUpdateData& a_data);  // external
};

extern __declspec(thread) std::uint32_t tlsContext;

class AutoContext
{
public:
    explicit AutoContext(std::uint32_t a_context) :
        oldContext(tlsContext)
    {
        tlsContext = a_context;
    }
    ~AutoContext()
    {
        tlsContext = oldContext;
    }

    std::uint32_t oldContext;
};
