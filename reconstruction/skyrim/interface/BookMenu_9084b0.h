// Source exposure: mixed (the pinned image listing; community declarations; sibling sources; CrashLogger PDB names; the image's run-time type information; the sources the included headers name).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_9_f4.cpp:159
// Adapted bodies: BookMenu::LoadBook, from the cited sibling body
// BookMenu::LoadBook: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BookMenu, SimpleAnimationGraphManagerHolder, NiObject, NiObjectNET, NiAVObject, NiNode, BSGeometry, BSTriShape, BSShaderProperty, TESObject, TESBoundObject, TESModel, TESObjectSTAT, TESObjectBOOK: EXE_RTTI STANDIN; partial views, the scene classes declared again because no merged header has Clone together with an update record that starts itself
// BookMenu::book, BookMenu::book3D, BookMenu::unk90, BookMenu::closeMenu, BookMenu::isNote, BSAnimationGraphEvent, NiSourceTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger calls book3D bookModel
// BookMenu::numRenderTargets, BookMenu::pageTexture, BookMenu::pageTextGeo, BookMenu::startAnimating, BookMenu::bookInitialized: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject::AsTriShape, NiAVObject::GetObjectByName, NiAVObject::local, NiAVObject::world, a_name, a_data, name, controllers, extra, extraDataSize, maxSize, boundData, NiUpdateData, NiUpdateData::time, NiUpdateData::flags, BSShaderProperty::GetBaseTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderProperty::Unk_36, BSGeometry::modelBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bound is written out as four numbers
// NiAVObject::Clone, NiAVObject::UpdateObjectUpwards, UI3DSceneManager, UI3DSceneManager::AttachChild: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged units for these addresses
// TESModel::GetModel, TESObjectBOOK::inventoryModel, BSResource::ErrorCode, BSModelDB::Demand, BSModelDB::DBTraits::ArgsType, LODmult, texLoadLevel, unk8, unk9, unkA, postProcess, a_modelPath, a_modelOut, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/forms/BGSDebris_25f180.h
// g_book3255c40, g_bookPosition3255c70, g_bookRotation3255c80, g_bookScale20ba7a0, g_uiSceneManager3230a00: GUESS(low); as in the merged units that use these addresses
// g_defaultBookModel196feb8, g_bookNodeNames20ba7b8, BookMenu::BookNode, kFirstPage, kPageText, kSceneRoot, BookMenu::unk50, BookMenu::unk7C, BookMenu::unk97: GUESS(low)
// kFirstPriority, a_child, a_index, args, model, update, page, shader, text, unk2C, unk30, unkB0, unk030, Unk_02 to Unk_35: GUESS(low)
// alphaProperty, shaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/SimpleAnimationGraphManagerHolder_965d00.h"
#include "gamebryo/nimain/NiRefObject_435d30.h"
#include "gamebryo/nimain/NiTransform_3508d0.h"
#include "skyrim/interface/IMenu.h"
#include "skyrim_shared/forms/TESForm.h"

class BSTriShape;
class NiExtraData;
class NiSourceTexture;
class NiTimeController;
struct BSAnimationGraphEvent;

// The time and the switches of one update of the scene.
class NiUpdateData
{
public:
    // Starts at time zero without flags.
    NiUpdateData() : time(0.0f), flags(0) {}

    float         time;   // 0
    std::uint32_t flags;  // 4
};

// The base of all objects of the scene library. Partial view: only the functions that are called here have their names.
class NiObject : public NiRefObject
{
public:
    virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07();
    virtual void Unk_08();
    virtual BSTriShape* AsTriShape();  // 09
    virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F();
    virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12(); virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15();
    virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18(); virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B();
    virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E(); virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21();
    virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();

};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// An object with a name and extra data.
class NiObjectNET : public NiObject
{
public:
    const char*       name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
    std::uint16_t     maxSize;        // 2A
    std::uint32_t     unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// An object with a place in the scene.
class NiAVObject : public NiObjectNET
{
public:
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29();
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A
    virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30();
    virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34();

    NiAVObject* Clone();                                    // callee at 0xedc850
    void        UpdateObjectUpwards(NiUpdateData& a_data);  // callee at 0xee0930

    std::uint64_t unk30[3];   // 30
    NiTransform   local;      // 48
    NiTransform   world;      // 7C
    std::uint64_t unkB0[12];  // B0
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
};

namespace BSResource
{
    enum class ErrorCode;
}

namespace BSModelDB
{
    struct DBTraits
    {
        struct ArgsType
        {
            std::uint32_t LODmult;         // 0
            std::uint32_t texLoadLevel;    // 4
            bool          unk8;         // 8
            bool          unk9;        // 9
            bool          unkA;         // A
            bool          postProcess;  // B
        };
        static_assert(sizeof(ArgsType) == 0xC, "BSModelDB::DBTraits::ArgsType size");
    };

    BSResource::ErrorCode Demand(const char* a_modelPath, NiPointer<NiNode>& a_modelOut, const DBTraits::ArgsType& a_args);  // callee at 0xfc92c0; its own unit has a fourth parameter, which is not passed here
}

// The part of a form that names a model file. Partial view.
class TESModel : public BaseFormComponent
{
public:
    virtual const char* GetModel() const;  // 04
};

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    std::int16_t  boundData[6];  // 20
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// An object that is only a model. Partial view up to the model.
class TESObjectSTAT : public TESBoundObject, public TESModel
{
};

// The book form. Partial view up to the model that menus show.
class TESObjectBOOK : public TESBoundObject
{
public:
    std::uint64_t  unk030[30];      // 030
    TESObjectSTAT* inventoryModel;  // 120
};
static_assert(offsetof(TESObjectBOOK, inventoryModel) == 0x120, "TESObjectBOOK::inventoryModel offset");

// What a surface looks like. Partial view: only the function that is called here has its name.
class BSShaderProperty : public NiObjectNET
{
public:
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30();
    virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36();
    virtual NiSourceTexture* GetBaseTexture();  // 37
};

// Something that is drawn. Partial view up to its shader property.
class BSGeometry : public NiAVObject
{
public:
    float             modelBound[4];   // 110
    NiObject*         alphaProperty;   // 120
    BSShaderProperty* shaderProperty;  // 128
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "BSGeometry::shaderProperty offset");

class BSTriShape : public BSGeometry
{
};

class UI3DSceneManager
{
public:
    void AttachChild(NiAVObject* a_child, std::int32_t a_index);  // callee at 0x98aae0
};

extern UI3DSceneManager* g_uiSceneManager3230a00;  // data at 0x3230a00

// What the menu that opens next is to show.
extern TESObjectBOOK* g_book3255c40;          // data at 0x3255c40
extern NiPoint3       g_bookPosition3255c70;  // data at 0x3255c70
extern NiMatrix3      g_bookRotation3255c80;  // data at 0x3255c80
extern float          g_bookScale20ba7a0;     // data at 0x20ba7a0

extern const char  g_defaultBookModel196feb8[];  // rva: 0x196feb8
extern const char* g_bookNodeNames20ba7b8[];     // rva: 0x20ba7b8

// The menu that shows a book or a note.
class BookMenu :
    public IMenu,                               // 00
    public SimpleAnimationGraphManagerHolder,   // 30
    public BSTEventSink<BSAnimationGraphEvent>  // 48
{
public:
    void LoadBook();  // compared: 0x9084b0

    // Places in the list of node names.
    enum BookNode
    {
        kFirstPage = 0,
        kPageText = 4
    };

    static constexpr std::int32_t kSceneRoot = 3;  // the root of the menu scene that carries the book

    std::uint64_t         unk50[3];          // 50
    GPtr<GFxMovieView>    book;              // 68
    NiPointer<NiAVObject> book3D;            // 70
    std::uint32_t         numRenderTargets;  // 78
    std::uint32_t         unk7C;             // 7C
    NiSourceTexture*      pageTexture;       // 80
    NiPointer<BSGeometry> pageTextGeo;       // 88
    std::uint16_t         unk90;             // 90
    std::uint16_t         startAnimating;    // 92
    bool                  closeMenu;         // 94
    bool                  isNote;            // 95
    bool                  bookInitialized;   // 96
    std::uint8_t          unk97;             // 97
};
static_assert(offsetof(BookMenu, book) == 0x68, "BookMenu::book offset");
static_assert(offsetof(BookMenu, pageTextGeo) == 0x88, "BookMenu::pageTextGeo offset");
static_assert(sizeof(BookMenu) == 0x98, "BookMenu size");
