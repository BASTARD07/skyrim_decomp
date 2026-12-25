// Source exposure: mixed (community declarations; sibling sources; solved units; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the sibling destructor named below; base declarations follow the solved unit BGSApparatus_25c550
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectbook.cpp:344
// BaseFormComponent, TESBoundObject, TESFullName, TESModelTextureSwap, TESIcon, TESValueForm, TESWeightForm, TESDescription, BGSDestructibleObjectForm, BGSMessageIcon, BGSPickupPutdownSounds, BGSKeywordForm, TESObjectBOOK: EXE_RTTI
// TESFullName::fullName, OBJ_BOOK, OBJ_BOOK::flags, OBJ_BOOK::type, OBJ_BOOK::Teaches, actorValueToAdvance, spell, teaches, SpellItem, TESObjectSTAT, TESObjectBOOK::data, inventoryModel, itemCardDescription: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject::unk08, TESModelTextureSwap::unk08, TESIcon::unk08, TESValueForm::unk08, TESWeightForm::unk08, TESDescription::unk08, BGSDestructibleObjectForm::unk08, BGSMessageIcon::unk08, BGSPickupPutdownSounds::unk08, BGSKeywordForm::unk08, OBJ_BOOK::unk02, OBJ_BOOK::unk04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

class SpellItem;
class TESObjectSTAT;

// Partial views throughout: of the virtual functions only the destructors are declared.
class BaseFormComponent
{
public:
    // Nothing to clean up.
    virtual ~BaseFormComponent() {}
};

class TESBoundObject
{
public:
    virtual ~TESBoundObject();

    std::uint64_t unk08[5];  // 08
};

class TESFullName : public BaseFormComponent
{
public:
    // Lets go of the name.
    virtual ~TESFullName() {}

    BSFixedString fullName;  // 08
};

class TESModelTextureSwap : public BaseFormComponent
{
public:
    virtual ~TESModelTextureSwap();

    std::uint64_t unk08[6];  // 08
};

class TESIcon : public BaseFormComponent
{
public:
    virtual ~TESIcon();

    std::uint64_t unk08;  // 08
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

    std::uint64_t unk08[2];  // 08
};

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    virtual ~BGSPickupPutdownSounds();

    std::uint64_t unk08[2];  // 08
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    virtual ~BGSKeywordForm();

    std::uint64_t unk08[2];  // 08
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
