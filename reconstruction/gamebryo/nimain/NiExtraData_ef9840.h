// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: partial layouts follow the pinned field accesses and cited declarations.
// NiExtraData: EXE_RTTI
// NiExtraData::name, ::LoadBinary, ::SaveBinary, ::SetName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyMembers: GUESS(low)
// BSFixedString, BSFixedString::_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the string pointer is value in bscore/BSFixedString.h
#pragma once

#include "../../bscore/BSFixedString.h"
#include "bssystem/NiStream_19e930.h"

class NiExtraData : public NiObject
{
public:
    NiExtraData();
    void LoadBinary(NiStream& stream) override;
    void SaveBinary(NiStream& stream) override;
    void CopyMembers(NiExtraData* dest);
    ~NiExtraData() override;
    void SetName(const BSFixedString& a_name);

private:
    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");
