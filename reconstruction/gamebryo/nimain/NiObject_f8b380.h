// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiObject.h
// NiObjectF8B380, NiObjectF8B380::unk10, NiObjectF8B380::unk14, NiObjectF8B380::unk18, NiObjectF8B380::unk20: GUESS(low)
#pragma once

#include <cstdint>

#include "NiObject.h"

class NiObjectF8B380 : public NiObject
{
public:
    NiObjectF8B380(float value);
    ~NiObjectF8B380() override;

    std::uint32_t unk10;
    float unk14;
    void* unk18;
    std::uint32_t unk20;
};
