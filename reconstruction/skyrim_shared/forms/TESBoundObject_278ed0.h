// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESBoundObject, TESBoundObject::GetActivateText, TESBoundObject::~TESBoundObject, TESBoundObject::LoadObjectBound, TESBoundObject::IsBoundObject, TESBoundObject::Activate, TESBoundObject::Clone3D, TESBoundObject::ReplaceModel, TESBoundObject::SetObjectVoiceType, TESBoundObject::GetObjectVoiceType, TESBoundObject::CalculateDoFavor, TESBoundObject::HandleRemoveItemFromContainer, TESBoundObject::OnRemove3D, TESBoundObject::OnCheckModels, TESBoundObject::OnCopyReference, TESBoundObject::OnFinishScale, TESObject::~TESObject, TESObject::IsObject, TESObject::GetRefCount, TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, TESObject::IsOcclusionMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::LoadGraphics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, BSString, NiAVObject, BGSVoiceType, Actor, TESWaterForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, TESObjectREFR::extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members this body reads are declared
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/extradata/ExtraDataList_2ff700.h
// ExtraDataList::GetCount: CRASHLOGGER_PDB(59818@2026.10.24)
// IsCrimeToActivate, GetDisplayFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the call addresses come from the listing
// g_activateVerbTake, g_activateVerbSteal, FormatString: GUESS(low); the globals hold string pointers the image selects between, the format helper takes the destination, a format and variadic arguments
#pragma once

#include <cstdint>
#include <cstddef>
#include "BGSDualCastData.h"
#include "../extradata/ExtraDataList_2ff700.h"

class TESObjectREFR;

// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the
// activate text reads are declared, the rest of the object is kept as bytes
class TESObjectREFR
{
public:
    bool        IsCrimeToActivate();   // 0x2f4a50
    const char* GetDisplayFullName();  // 0x2f08d0

    std::uint8_t  unk00[0x70];
    ExtraDataList extraList;           // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");

// g_activateVerbTake, g_activateVerbSteal: GUESS(low); the globals hold string pointers the image
// selects between
extern const char* g_activateVerbTake;
extern const char* g_activateVerbSteal;

// FormatString: GUESS(low); the image calls it with the destination, a format, the verb, the display
// name and, on the counted path, the item count
std::int32_t FormatString(BSString* a_dst, const char* a_fmt, ...);
