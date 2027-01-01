// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject, TESModelTextureSwap, BGSArtObject: EXE_RTTI
// TESBoundObject::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); inherited from TESForm
// BGSArtObject::data_raw: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm_2636c0.h"

class BGSArtObject : public TESBoundObject, public TESModelTextureSwap
{
public:
    BGSArtObject();
    ~BGSArtObject() override;

    std::uint32_t data_raw;  // 68
};
