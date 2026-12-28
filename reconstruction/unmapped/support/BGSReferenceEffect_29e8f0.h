// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// TESForm, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BGSReferenceEffect, Data, data, artObject, effectShader, flags, BGSArtObject, TESEffectShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TypedForm29e8f0, a_type, unk08, unk1B, kReferenceEffectForm: GUESS(low); the class between the two is a guess, only the order of the writes shows it
#pragma once

#include <cstdint>

class BGSArtObject;
class TESEffectShader;

// Partial view of the base of all forms. The shared header has no constructor for it.
class TESForm
{
public:
    TESForm();           // callee at 0x1e3020
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A form that is told its type when it is created.
class TypedForm29e8f0 : public TESForm
{
public:
    explicit TypedForm29e8f0(std::uint8_t a_type) { formType = a_type; }
};

// A visual effect that can be put on a reference: an art object and a shader.
class BGSReferenceEffect : public TypedForm29e8f0
{
public:
    struct Data
    {
        Data() :
            artObject(nullptr),
            effectShader(nullptr),
            flags(0)
        {
        }

        BGSArtObject*    artObject;     // 00
        TESEffectShader* effectShader;  // 08
        std::uint32_t    flags;         // 10
    };

    BGSReferenceEffect();  // compared: 0x29e8f0

    Data data;  // 20
};
static_assert(sizeof(BGSReferenceEffect) == 0x38, "BGSReferenceEffect size");
