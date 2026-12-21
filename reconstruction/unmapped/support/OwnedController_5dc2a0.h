// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OwnedController, TESForm, TESEffectShader, BGSArtObject: CRASHLOGGER_PDB(59818@2026.10.24)
// OwnedController::LoadGame_14055CDE0: STANDIN GUESS(low)
// LoadGameBuffer, LookupFormByID: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();
};

class TESEffectShader : public TESForm
{
public:
    virtual ~TESEffectShader();
};

class BGSArtObject : public TESForm
{
public:
    virtual ~BGSArtObject();
};

class LoadGameBuffer
{
public:
    bool ReadField(std::uint32_t* a_out);
    bool ReadFormID(std::uint32_t* a_out);
};

TESForm* LookupFormByID(std::uint32_t a_formID);

class OwnedController
{
public:
    void LoadGame_14055CDE0(LoadGameBuffer* a_buf);  // compared: 0x5dc2a0

    std::uint8_t unk00[0x08];
    std::uint32_t field08;
    std::uint8_t unk0C[0x04];
    TESEffectShader* effectShader;
    BGSArtObject* artObject;
    std::uint32_t field20;
    std::uint8_t unk24[0x04];
};
static_assert(offsetof(OwnedController, field08) == 0x08, "OwnedController::field08 offset");
static_assert(offsetof(OwnedController, effectShader) == 0x10, "OwnedController::effectShader offset");
static_assert(offsetof(OwnedController, artObject) == 0x18, "OwnedController::artObject offset");
static_assert(offsetof(OwnedController, field20) == 0x20, "OwnedController::field20 offset");
static_assert(sizeof(OwnedController) == 0x28, "OwnedController size");
