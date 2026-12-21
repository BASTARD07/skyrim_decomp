// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ExtraPoison, BSExtraData: EXE_RTTI
// ExtraPoison::dtor, TESForm::IsTemporaryFormID, gBGSSaveLoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveLoadGame184b00, FormRegistry184b00, g_formRegistry184b00, TestBit184b00, poison, flags340, RemoveRef: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    bool IsTemporaryFormID() const;
};

struct SaveLoadGame184b00
{
    uint8_t unk00[0x340];
    uint32_t flags340;
};

static_assert(offsetof(SaveLoadGame184b00, flags340) == 0x340, "SaveLoadGame184b00::flags340 offset");

inline bool TestBit184b00(uint32_t a_flags, uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

extern SaveLoadGame184b00* gBGSSaveLoadGame;

struct FormRegistry184b00
{
    void RemoveRef(TESForm* a_form);
};

extern FormRegistry184b00* g_formRegistry184b00;

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    uint8_t unk08[0x08];
};

static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class ExtraPoison : public BSExtraData
{
public:
    ~ExtraPoison() override;  // compared: 0x184b00

    TESForm* poison;
    uint8_t unk18[0x08];
};

static_assert(offsetof(ExtraPoison, poison) == 0x10, "ExtraPoison::poison offset");
static_assert(sizeof(ExtraPoison) == 0x20, "ExtraPoison size");
