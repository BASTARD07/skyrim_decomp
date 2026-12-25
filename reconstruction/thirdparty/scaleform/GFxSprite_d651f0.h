// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling decompilations, only as names and places the origin check reports; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except GPtr and GFxResourceID, which follow CommonLibSSE-NG (see "Adapted bodies" in the .cpp); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142200000_8_f4.cpp:1077 resembles DisplayObjContainer::CreateAndReplaceDisplayObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// GFxSprite, GFxSprite::unk148, GFxSprite::currentFrame, GFxASCharacter, GFxASCharacter::movieDef, GFxCharacter, GFxCharacter::createdFrame, GFxMovieDef, GFxCharacterDef, GFxCharacterDef::CreateCharacter, GFxLogBase, GFxResourceID, GFxResourceID::GFxResourceID, GFxResourceID::GetIDIndex, GFxResourceID::kIndexMask, GFxResourceID::id, GPtr, GPtr::GPtr, GPtr::~GPtr, GPtr::get, GPtr::operator->, a_rhs, a_id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; createdFrame is 64 bits wide there, but only the low half is written here
// GRefCountNTSImpl::_refCount, GRefCountWeakSupportImpl, GWeakPtrProxy, weakProxy, Cxform, Cxform::matrix, GMatrix2D, GMatrix2D::data, GFxCharacter::resourceID, parentClip, colorTransform, GFxCharacter::matrix, GFxCharacter::unk70, ::unk78, ::unk80, ::unk88, ::unk8C, ::unk90, ::unk94, ::unk96: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxLogBase::~GFxLogBase, GASObjectInterface, GASObjectInterface::unk08, __proto__: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountNTSImpl, GRefCountNTSImpl::Release, GFxMovieDefImpl, GFxCharacterHandle, GFxASCharacter::GetCharacterHandle: CRASHLOGGER_PDB(59818@2026.10.24); GetCharacterHandle is a member of DisplayObjectBase there
// GFxSprite::Functiond651f0, GFxSprite::Functiond652c0, CharacterSource, CharacterSource::definition, CharacterSource::binding, GFxMovieDef::GetCharacterSourced7f720, DisplayRecordd651f0, DisplayRecordd651f0::characterId, GFxLogBase::Functiond63420, GRefCountNTSImpl::~GRefCountNTSImpl, GFxASCharacter::EnsureCharacterHandle, GFxASCharacter::handle, GFxCharacterHandle::name, GASString, GASString::node, GASString::c_str, GASStringNode, GASStringNode::text, a_parent, a_binding, GPtr::pObject, a_object, g_format1a2c3f0, a_format, a_record, a_extra, a_character: GUESS(low)
// GFxCharacterDef::Slot00 to GFxCharacterDef::Slot08, unk00, GRefCountNTSImpl::unk0C, unk24, unk2C, unkB0, unkD8, unk110: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxASCharacter;
class GFxMovieDefImpl;
class GFxSprite;
class GWeakPtrProxy;

// The number a character has in its movie file.
class GFxResourceID
{
public:
    static constexpr std::uint32_t kIndexMask = 0x0000FFFF;

    // Copies a_rhs.
    GFxResourceID(const GFxResourceID& a_rhs) : id(a_rhs.id) {}

    // The number without its type bits.
    std::uint32_t GetIDIndex() const { return id & kIndexMask; }

    std::uint32_t id;  // 00
};
static_assert(sizeof(GFxResourceID) == 0x4, "GFxResourceID size");

class GASStringNode
{

public:
    const char* text;  // 00
};

class GASString
{

public:
    // The characters.
    const char* c_str() const { return node->text; }

    GASStringNode* node;  // 00
};

class GFxCharacterHandle
{
public:
    std::uint64_t unk00[3];  // 00
    GASString     name;      // 18
};

// Partial view: only the slot that makes a character is named.
class GFxCharacterDef
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual GFxASCharacter* CreateCharacter(GFxASCharacter* a_parent, GFxResourceID a_id, GFxMovieDefImpl* a_binding);  // 09
};

// A character definition and the movie it is bound to.
struct CharacterSource
{
    GFxCharacterDef* definition;  // 00
    GFxMovieDefImpl* binding;     // 08
};

class GFxMovieDef
{
public:
    // guess: looks a character definition up by its number; the definition is null when there is none.
    CharacterSource GetCharacterSourced7f720(GFxResourceID a_id);
};

// The counted head of a character; the proxy serves weak references.
class GRefCountNTSImpl
{
public:
    virtual ~GRefCountNTSImpl();  // 00
    void Release();

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(GRefCountNTSImpl) == 0x10, "GRefCountNTSImpl size");

class GRefCountWeakSupportImpl : public GRefCountNTSImpl
{
public:
    GWeakPtrProxy* weakProxy;  // 10
};
static_assert(sizeof(GRefCountWeakSupportImpl) == 0x18, "GRefCountWeakSupportImpl size");

// The part of a character that writes to the log.
class GFxLogBase
{
public:
    virtual ~GFxLogBase();  // 00

    void Functiond63420(const char* a_format, ...);
};

// The colour change of a character: a factor and an addend for each channel.
class Cxform
{
public:
    float matrix[4][2];  // 00
};

class GMatrix2D
{
public:
    float data[2][3];  // 00
};

// createdFrame is a 64-bit member in the community header; the compared code writes its low half only.
class GFxCharacter : public GRefCountWeakSupportImpl, public GFxLogBase
{
public:
    GFxResourceID resourceID;      // 20
    std::uint32_t unk24;           // 24
    std::int32_t  createdFrame;    // 28
    std::uint32_t unk2C;           // 2C
    GFxSprite*    parentClip;      // 30
    Cxform        colorTransform;  // 38
    GMatrix2D     matrix;          // 58
    std::uint64_t unk70;           // 70
    std::uint64_t unk78;           // 78
    std::uint64_t unk80;           // 80
    std::uint32_t unk88;           // 88
    std::uint32_t unk8C;           // 8C
    std::uint32_t unk90;           // 90
    std::uint16_t unk94;           // 94
    std::uint16_t unk96;           // 96
};
static_assert(sizeof(GFxCharacter) == 0x98, "the object part sits at 0x98");
static_assert(offsetof(GFxCharacter, createdFrame) == 0x28, "created frame offset");

// Partial view: of the virtual functions only the destructor is declared.
class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();  // 00

    std::uint64_t unk08;      // 08
    void*         __proto__;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    // The handle of this character, made on first use.
    GFxCharacterHandle* EnsureCharacterHandle() { return handle ? handle : GetCharacterHandle(); }

    GFxCharacterHandle* GetCharacterHandle();

    std::uint64_t       unkB0[3];  // B0
    GFxMovieDef*        movieDef;  // C8
    GFxCharacterHandle* handle;    // D0
    std::uint64_t       unkD8[7];  // D8
};
static_assert(sizeof(GFxASCharacter) == 0x110, "scripted character size");

// Partial view of the record that says what to put on the display list.
struct DisplayRecordd651f0
{
    std::uint64_t unk00[0xB];   // 00
    GFxResourceID characterId;  // 58
};
static_assert(offsetof(DisplayRecordd651f0, characterId) == 0x58, "character id offset");

// Owns one reference to an object.
template <class T>
class GPtr
{
public:
    // Takes over the first reference of a new object; the community constructor adds one instead.
    explicit GPtr(T* a_object) : pObject(a_object) {}
    // Gives the reference back.
    ~GPtr()
    {
        if (pObject) {
            pObject->Release();
        }
    }

    // The object itself.
    T* get() const { return pObject; }
    // The object's members.
    T* operator->() const { return pObject; }

    T* pObject;  // 00
};

extern const char g_format1a2c3f0[];  // rva: 0x1a2c3f0

class GFxSprite : public GFxASCharacter
{
public:
    void Functiond651f0(const DisplayRecordd651f0& a_record, void* a_extra);  // compared: 0xd651f0
    void Functiond652c0(const DisplayRecordd651f0& a_record, GFxASCharacter* a_character, void* a_extra);

    std::uint64_t unk110[7];     // 110
    std::uint32_t unk148;        // 148
    std::uint32_t currentFrame;  // 14C
};
static_assert(offsetof(GFxSprite, currentFrame) == 0x14C, "current frame offset");
