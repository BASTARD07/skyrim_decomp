// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources, declarations only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the helpers named under "Adapted bodies" in the .cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420a0000_8_f4.cpp:1300 (GetMember for another script engine; only declarations and its signature were read, not the body; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b50000_1_o2.cpp:27 resembles GFxValue::IsManagedValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::_movieRoot, GFxMovieRoot, GFxMovieRoot::timeline, GFxSprite, GFxSprite::GetEnvironment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetEnvironment is slot 0x1C as declared there
// GFxValue::ObjectInterface::GetMember, GASStringNode::ReleaseNode, GASValue::~GASValue: CRASHLOGGER_PDB(59818@2026.10.24)
// GASObjectInterface, GASObjectInterface::~GASObjectInterface, GASObjectInterface::unk08, GASObjectInterface::__proto__, GASObjectInterface::GASObjectInterface_01 to GASObjectInterface::GASObjectInterface_04, a_data, a_name, a_val, a_isDObj, a_movieRoot, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, GFxValue::ObjectInterface, GFxMovieRoot, GFxSprite, GASObjectInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// GASStringNode, GASString: STANDIN GUESS(low); NG calls the interned node GASString, here GASString is the counted handle and GASStringNode the node
// GASStringNode::Release, GASStringNode::refCount, GASString::GASString, GASString::~GASString, GASString::node, a_created: GUESS(low)
// GASValue: STANDIN GUESS(low); a type tag and three words of payload
// GASStringManager::CreateStringNode: GUESS(low); the name the merged GFxMovieRoot_d4b510 unit gives this callee
// GASObjectInterface::GetObjectType, GASObjectInterface::IsCharacter, GASObjectInterface::IsScriptObject, GASObjectInterface::ToCharacterd14730, GASObjectInterface::ToScriptObjectd14790, GASValue::ReadPropertyd0cfe0, GASValue::kProperty, GFxMovieRoot::ASValueToGFxValue, GFxValue::kManagedBitIndex, GFxValue::unk0C, GASRefCountBase::~GASRefCountBase, kFirstCharacterType, kLastCharacterType, kFirstScriptObjectType, kLastScriptObjectType, type, a_thisObject, a_source, GASStringBuiltinManager::CreateString, GASEnvironment::CreateString, GASValue::GASValue, GASValue::type, a_environment, a_out, object, thisObject, character, member, environment, GASValue::unk08, GASValue::unk10, GASValue::unk18, GFxCharacter::unk08, GFxMovieRoot::unk00, GFxMovieRoot::unk60: GUESS(low)
// GFxValue::_objectInterface, GFxValue::_type, GFxValue::_value, GFxValue::kUndefined, GFxValue::SetUndefined, GFxValue::IsManagedValue, GFxValue::ReleaseManagedValue, GASObject, GASRefCountBase, GASRefCountBase::unk08, GASRefCountBase::refCount, GASRefCountBase::unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObject, GASRefCountBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GASRefCountBase is reduced to a virtual destructor and the members of its collector base
// GASGlobalContext, GASStringBuiltinManager, GASStringBuiltinManager::unk000, GASStringBuiltinManager::stringManager, GRefCountBaseNTS, GASStringContext, GASStringContext::globalContext, GASStringContext::version, GASEnvironment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASGlobalContext, GASStringBuiltinManager, GRefCountBaseNTS, GASStringContext, GASEnvironment: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; GRefCountBaseNTS is a template there and is reduced to a virtual destructor and a count
// GASEnvironment::stringContext: GUESS(low); NG lays the global context and version out flat at 0xF0, here they are grouped as the string context the callees take
// GRefCountBaseNTS::~GRefCountBaseNTS, GRefCountBaseNTS::refCount, GASStringBuiltinManager::GetStringManager, GASStringManager, GASStringNode::unk00, GASStringNode::unk14, GASEnvironment::unk00, a_text: GUESS(low)
// GRefCountNTSImpl::_refCount, GRefCountWeakSupportImpl, GWeakPtrProxy, weakProxy, Cxform, Cxform::matrix, GMatrix2D, GMatrix2D::data, GFxCharacter::resourceID, parentClip, colorTransform, GFxCharacter::matrix, GFxCharacter::unk70, ::unk78, ::unk80, ::unk88, ::unk8C, ::unk90, ::unk94, ::unk96: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxResourceID, GFxResourceID::id, GFxLogBase, GFxLogBase::~GFxLogBase, GFxCharacter::createdFrame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); createdFrame is a 64-bit member there
// GRefCountNTSImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountNTSImpl::~GRefCountNTSImpl, GRefCountNTSImpl::unk0C, GFxCharacter::unk24, GFxCharacter::unk2C: GUESS(low)
// GFxASCharacter, GFxCharacter, GFxCharacter::~GFxCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GFxASCharacter derives from GFxCharacter at 0x00 and GASObjectInterface at 0x98 there
// GFxASCharacter, GFxCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// GFxValue::ObjectInterface::ResolveCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxValue::ObjectInterface::ResolveCharacter: GUESS(low); the static form and the parameter types are guesses: the merged GFxASCharacter_d37030 unit declares it as a member taking one pointer, but the call passes the value data first and the movie root second
// Slot01 to Slot1B: GUESS(low); virtual slots whose names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

class GASEnvironment;
class GASObject;
class GASObjectInterface;
class GFxASCharacter;
class GFxSprite;
class GFxValue;
class GWeakPtrProxy;

// An interned script string with its own reference count.
class GASStringNode
{
public:
    void ReleaseNode();

    // Drops one reference and frees the node at zero.
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
    std::uint32_t unk14;        // 14
};
static_assert(offsetof(GASStringNode, refCount) == 0x10, "refCount offset");

class GASStringManager
{
public:
    // Interns a null-terminated string.
    GASStringNode* CreateStringNode(const char* a_text);
};

// A counted handle to an interned string.
class GASString
{
public:
    // Takes a reference on the node.
    explicit GASString(GASStringNode* a_created) :
        node(a_created)
    {
        ++node->refCount;
    }

    // Gives the reference back.
    ~GASString() { node->Release(); }

    GASStringNode* node;  // 00
};

// The reference-counted head of the global context.
class GRefCountBaseNTS
{
public:
    virtual ~GRefCountBaseNTS();  // 00

    std::int32_t refCount;  // 08
};

// The table of built-in names, followed by the string manager.
class GASStringBuiltinManager
{
public:
    // Interns a_text through the string manager.
    GASString CreateString(const char* a_text) const
    {
        return GASString(GetStringManager()->CreateStringNode(a_text));
    }

    // Returns the string manager.
    GASStringManager* GetStringManager() const
    {
        return stringManager;
    }

    std::uint64_t     unk000[0x9D];   // 000
    GASStringManager* stringManager;  // 4E8
};
static_assert(sizeof(GASStringBuiltinManager) == 0x4F0, "GASStringBuiltinManager size");

class GASGlobalContext : public GRefCountBaseNTS, public GASStringBuiltinManager
{
};
static_assert(sizeof(GRefCountBaseNTS) == 0x10, "the built-in name table sits at 0x10");

class GASStringContext
{
public:
    GASGlobalContext* globalContext;  // 00
    std::uint8_t      version;        // 08
};

class GASEnvironment
{
public:
    // Interns a_text through the global context.
    GASString CreateString(const char* a_text) const
    {
        return stringContext.globalContext->CreateString(a_text);
    }

    std::uint8_t     unk00[0xF0];    // 00
    GASStringContext stringContext;  // F0
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "stringContext offset");

// The engine's own script value: a type tag first; destroying it releases what it holds.
class GASValue
{
public:
    // Type tag of a value that has to be read through its owner (a guess from the compared constant).
    static constexpr std::uint8_t kProperty = 9;

    // Starts undefined.
    GASValue() :
        type(0)
    {
    }

    ~GASValue();

    // guess: reads the property this value stands for on a_thisObject into a_result.
    void ReadPropertyd0cfe0(GASEnvironment* a_environment, GASObjectInterface* a_thisObject, GASValue* a_result) const;

    std::uint8_t  type;   // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

class GASObjectInterface
{
public:
    // Object kinds: characters and script objects each fill one range (a guess from the callees' own tests).
    static constexpr std::int32_t kFirstCharacterType = 2;
    static constexpr std::int32_t kLastCharacterType = 5;
    static constexpr std::int32_t kFirstScriptObjectType = 6;
    static constexpr std::int32_t kLastScriptObjectType = 44;

    virtual ~GASObjectInterface();                                                                  // 00
    virtual void GASObjectInterface_01();                                                           // 01
    virtual std::int32_t GetObjectType() const;                                                     // 02
    virtual void GASObjectInterface_03();                                                           // 03
    virtual bool GASObjectInterface_04(GASEnvironment* a_environment, const GASString& a_name, GASValue* a_out);  // 04

    // Whether this is the object part of a display character.
    bool IsCharacter() const
    {
        const std::int32_t type = GetObjectType();
        return type >= kFirstCharacterType && type <= kLastCharacterType;
    }

    // Whether this is the object part of a script object.
    bool IsScriptObject() const
    {
        const std::int32_t type = GetObjectType();
        return type >= kFirstScriptObjectType && type <= kLastScriptObjectType;
    }

    GFxASCharacter* ToCharacterd14730();
    GASObject*      ToScriptObjectd14790();

    std::uint64_t unk08;      // 08
    void*         __proto__;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

// The counted head of a script object.
class GASRefCountBase
{
public:
    virtual ~GASRefCountBase();

    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(GASRefCountBase) == 0x20, "the object part of a script object sits at 0x20");

// Partial view: a script object up to the end of its object part.
class GASObject : public GASRefCountBase, public GASObjectInterface
{
};

// The number a character has in its movie file.
class GFxResourceID
{
public:
    std::uint32_t id;  // 00
};

// The counted head of a character; the proxy serves weak references.
class GRefCountNTSImpl
{
public:
    virtual ~GRefCountNTSImpl();  // 00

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

// Partial view: only the destructor is declared.
class GFxLogBase
{
public:
    virtual ~GFxLogBase();  // 00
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

// The part of a display character that comes before its object part.
class GFxCharacter : public GRefCountWeakSupportImpl, public GFxLogBase
{
public:
    ~GFxCharacter() override;  // 00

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

// A display character; its object part sits at 0x98.
class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
};
static_assert(sizeof(GFxCharacter) == 0x98, "the object part sits at 0x98");

class GFxSprite
{
public:
    virtual ~GFxSprite();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual GASEnvironment* GetEnvironment();  // 1C
};

class GFxMovieRoot
{
public:
    // Presumably converts a script value into the GFxValue form (a guess from the call shape).
    void ASValueToGFxValue(GASEnvironment* a_environment, const GASValue& a_source, GFxValue* a_result) const;

    std::uint8_t unk00[0x58];  // 00
    GFxSprite*   timeline;     // 58
    std::uint8_t unk60[0x8];   // 60
};
static_assert(offsetof(GFxMovieRoot, timeline) == 0x58, "the root timeline sits at 0x58");

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        bool GetMember(void* a_data, const char* a_name, GFxValue* a_val, bool a_isDObj) const;  // compared: 0xcf5a40

        // Finds the display character a value's data stands for, or null.
        static GFxASCharacter* ResolveCharacter(void* a_data, GFxMovieRoot* a_movieRoot);

        GFxMovieRoot* _movieRoot;  // 00
    };

    static constexpr std::uint32_t kUndefined = 0;
    static constexpr std::uint32_t kManagedBitIndex = 6;

    // Whether the value holds a counted reference.
    bool IsManagedValue() const { return ((_type >> kManagedBitIndex) & 1U) != 0; }

    // Gives back a held reference, then marks the value undefined.
    void SetUndefined()
    {
        if (IsManagedValue()) {
            ReleaseManagedValue();
        }
        _type = kUndefined;
    }

    void ReleaseManagedValue();

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t    _type;             // 08
    std::uint32_t    unk0C;             // 0C
    std::uint64_t    _value;            // 10
};
