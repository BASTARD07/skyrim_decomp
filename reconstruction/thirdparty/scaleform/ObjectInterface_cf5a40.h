// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources, declarations only; merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the helpers named under "Adapted bodies" in the .cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420a0000_8_f4.cpp:1300 (GetMember for another script engine; only declarations and its signature were read, not the body; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b50000_1_o2.cpp:27 resembles GFxValue::IsManagedValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// GFxValue::ObjectInterface::_movieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::ObjectInterface::GetMember, GASStringNode::ReleaseNode, GASValue::~GASValue: CRASHLOGGER_PDB(59818@2026.10.24)
// a_data, a_val, a_isDObj, a_movieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, GFxValue::ObjectInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// GASStringNode, GASString: STANDIN GUESS(low); NG calls the interned node GASString, here GASString is the counted handle and GASStringNode the node
// GASStringNode::Release, GASStringNode::refCount, GASString::GASString, GASString::~GASString, GASString::node, a_created: GUESS(low)
// GASValue: STANDIN GUESS(low); a type tag and three words of payload
// GASStringManager::CreateStringNode: GUESS(low); the name the merged GFxMovieRoot_d4b510 unit gives this callee
// GASValue::ReadPropertyd0cfe0, GASValue::kProperty, GFxValue::kManagedBitIndex, GFxValue::unk0C, GASRefCountBase::~GASRefCountBase, a_thisObject, GASStringBuiltinManager::CreateString, GASEnvironment::CreateString, GASValue::GASValue, GASValue::type, object, thisObject, character, member, environment, GASValue::unk08, GASValue::unk10, GASValue::unk18: GUESS(low)
// GFxValue::_objectInterface, GFxValue::_type, GFxValue::_value, GFxValue::kUndefined, GFxValue::SetUndefined, GFxValue::IsManagedValue, GFxValue::ReleaseManagedValue, GASRefCountBase::unk08, GASRefCountBase::refCount, GASRefCountBase::unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObject, GASRefCountBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GASRefCountBase is reduced to a virtual destructor and the members of its collector base
// a_name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASStringBuiltinManager::unk000, GASStringBuiltinManager::stringManager, GASStringContext::globalContext, GASStringContext::version: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASGlobalContext, GASStringBuiltinManager, GRefCountBaseNTS, GASStringContext, GASEnvironment: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; GRefCountBaseNTS is a template there and is reduced to a virtual destructor and a count
// GASEnvironment::stringContext: GUESS(low); NG lays the global context and version out flat at 0xF0, here they are grouped as the string context the callees take
// GRefCountBaseNTS::~GRefCountBaseNTS, GRefCountBaseNTS::refCount, GASStringBuiltinManager::GetStringManager, GASStringNode::unk00, GASStringNode::unk14, GASEnvironment::unk00, a_text: GUESS(low)
// GFxValue::ObjectInterface::ResolveCharacter: CRASHLOGGER_PDB(59818@2026.10.24); the static form and the parameter types are guesses: the merged GFxASCharacter_d37030 unit declares it as a member taking one pointer, but the call passes the value data first and the movie root second
// GFxSprite, GFxASCharacter, their bases and members: declared and labelled in thirdparty/scaleform/GFxSprite_d658f0.h
// GASStringManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxSprite_d658f0.h"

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

static_assert(sizeof(GFxCharacter) == 0x98, "the object part sits at 0x98");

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
