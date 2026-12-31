// Source exposure: mixed (pinned image listing, CrashLogger PDB and community declarations).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiObject.h
// bhkRagdollShareData: CRASHLOGGER_PDB(59818@2026.10.24); the constructor name only, not evidence of identity
// bhkRagdollShareData::unk10, bhkRagdollShareData::unk18, bhkRagdollShareData::unk20, bhkRagdollShareData::unk28, bhkRagdollShareData::unk30, bhkRagdollShareData::unk38: GUESS(low)
#pragma once

#include <cstdint>

#include "NiObject.h"

class bhkRagdollShareData : public NiObject
{
public:
    bhkRagdollShareData();
    ~bhkRagdollShareData() override;

private:
    void* unk10;
    void* unk18;
    void* unk20;
    void* unk28;
    void* unk30;
    void* unk38;
};
