// Source exposure: mixed (community declarations, CrashLogger PDB names, the contributor-owned pack, FO4 PDB hints and sibling sources through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObjectWEAP, TESObjectWEAP::Function28bcb0, TESObjectWEAP::~TESObjectWEAP, TESObjectWEAP::InitializeData, TESObjectWEAP::ClearData, TESObjectWEAP::Load, TESObjectWEAP::SaveGame, TESObjectWEAP::LoadGame, TESObjectWEAP::InitItemImpl, TESObjectWEAP::GetDescriptionOwnerFile, TESObjectWEAP::GetPlayable, TESObjectWEAP::GetObjectTypeName, TESObject::~TESObject, TESObject::IsObject, TESObject::GetRefCount, TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, TESObject::IsOcclusionMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::LoadGraphics, TESBoundObject::~TESBoundObject, TESBoundObject::LoadObjectBound, TESBoundObject::IsBoundObject, TESBoundObject::Activate, TESBoundObject::Clone3D, TESBoundObject::ReplaceModel, TESBoundObject::SetObjectVoiceType, TESBoundObject::GetObjectVoiceType, TESBoundObject::GetActivateText, TESBoundObject::CalculateDoFavor, TESBoundObject::HandleRemoveItemFromContainer, TESBoundObject::OnRemove3D, TESBoundObject::OnCheckModels, TESBoundObject::OnCopyReference, TESBoundObject::OnFinishScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, TESBoundObject, BGSKeyword, TESWaterForm, NiAVObject, BGSVoiceType, BSString, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none in this file. The scope guard is credited in bscore/AutoMemContext.h.
// MemoryManager, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24); for the draft of this unit, setup is SetUpOnce in bscore/MemoryManager.h
// AutoMemContext, AutoMemContext::AutoMemContext: GUESS(low); for the draft of this unit
// g_comparisonFloat28bcb0: GUESS(low)
#pragma once

#include "TESObjectWEAP_28bb50.h"

extern float g_comparisonFloat28bcb0;
