// Source exposure: mixed (community declarations; sibling sources; solved units; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the sibling destructor named below; base declarations follow the solved unit BGSApparatus_25c550
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectbook.cpp:344
// BaseFormComponent, TESForm, TESObject, TESBoundObject, TESModel, TESFullName, TESModelTextureSwap, TESTexture, TESIcon, TESValueForm, TESWeightForm, TESDescription, BGSDestructibleObjectForm, BGSMessageIcon, BGSPickupPutdownSounds, BGSKeywordForm, TESObjectBOOK: EXE_RTTI
// TESFullName::fullName, OBJ_BOOK, OBJ_BOOK::flags, OBJ_BOOK::type, OBJ_BOOK::Teaches, actorValueToAdvance, spell, teaches, SpellItem, TESObjectSTAT, TESObjectBOOK::data, inventoryModel, itemCardDescription: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, NiNPShortPoint3, x, y, z, BOUND_DATA, boundMin, boundMax, boundData, model, textures, addons, numTextures, numAddons, AlternateTexture, alternateTextures, numAlternateTextures, icon, BGSSoundDescriptorForm, pickupSound, putdownSound, keywords, numKeywords: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C, TESBoundObject::unk2C, TESModel::unk24, TESModelTextureSwap::unk34, BGSKeywordForm::unk14, TESTexture::unk08, TESValueForm::unk08, TESWeightForm::unk08, TESDescription::unk08, BGSDestructibleObjectForm::unk08, OBJ_BOOK::unk02, OBJ_BOOK::unk04: GUESS(low)
// BGSKeyword: EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

class BGSKeyword;
class BGSSoundDescriptorForm;
class SpellItem;
class TESObjectSTAT;

// Partial views throughout: of the virtual functions only the destructors are declared.
class BaseFormComponent
{
public:
    // Nothing to clean up.
    virtual ~BaseFormComponent() {}
};

class TESForm : public BaseFormComponent
{
public:
    virtual ~TESForm();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The corners of the box around an object.
struct NiNPShortPoint3
{
    std::int16_t x;  // 00
    std::int16_t y;  // 02
    std::int16_t z;  // 04
};

struct BOUND_DATA
{
    NiNPShortPoint3 boundMin;  // 00
    NiNPShortPoint3 boundMax;  // 06
};
static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

// Partial view: only the base is declared; it adds no members.
class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    virtual ~TESBoundObject();

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESFullName : public BaseFormComponent
{
public:
    // Lets go of the name.
    virtual ~TESFullName() {}

    BSFixedString fullName;  // 08
};

class TESModel : public BaseFormComponent
{
public:
    virtual ~TESModel();

    BSFixedString  model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
    std::uint32_t  unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    struct AlternateTexture;

    virtual ~TESModelTextureSwap();

    AlternateTexture* alternateTextures;     // 28
    std::uint32_t     numAlternateTextures;  // 30
    std::uint32_t     unk34;                 // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESTexture : public BaseFormComponent
{
public:
    virtual ~TESTexture();

    std::uint64_t unk08;  // 08
};

class TESIcon : public TESTexture
{
public:
    virtual ~TESIcon();
};

class TESValueForm : public BaseFormComponent
{
public:
    virtual ~TESValueForm();

    std::uint64_t unk08;  // 08
};

class TESWeightForm : public BaseFormComponent
{
public:
    virtual ~TESWeightForm();

    std::uint64_t unk08;  // 08
};

class TESDescription : public BaseFormComponent
{
public:
    // Nothing to clean up.
    virtual ~TESDescription() {}

    std::uint64_t unk08;  // 08
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    virtual ~BGSDestructibleObjectForm();

    std::uint64_t unk08;  // 08
};

class BGSMessageIcon : public BaseFormComponent
{
public:
    virtual ~BGSMessageIcon();

    TESIcon icon;  // 08
};

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    virtual ~BGSPickupPutdownSounds();

    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    virtual ~BGSKeywordForm();

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t unk14;        // 14
};

struct OBJ_BOOK
{
    // What reading the book teaches: a skill or a spell.
    union Teaches
    {
        std::uint32_t actorValueToAdvance;
        SpellItem* spell;
    };

    std::uint8_t flags;   // 00
    std::uint8_t type;    // 01
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    Teaches teaches;      // 08
};
static_assert(sizeof(OBJ_BOOK) == 0x10, "OBJ_BOOK size");

class TESObjectBOOK :
    public TESBoundObject,             // 00
    public TESFullName,                // 30
    public TESModelTextureSwap,        // 40
    public TESIcon,                    // 78
    public TESValueForm,               // 88
    public TESWeightForm,              // 98
    public TESDescription,             // A8
    public BGSDestructibleObjectForm,  // B8
    public BGSMessageIcon,             // C8
    public BGSPickupPutdownSounds,     // E0
    public BGSKeywordForm              // F8
{
public:
    virtual ~TESObjectBOOK();  // compared: 0x280760, the deleting form

    OBJ_BOOK data;                       // 110
    TESObjectSTAT* inventoryModel;       // 120
    TESDescription itemCardDescription;  // 128
};
static_assert(sizeof(TESObjectBOOK) == 0x138, "TESObjectBOOK size");
