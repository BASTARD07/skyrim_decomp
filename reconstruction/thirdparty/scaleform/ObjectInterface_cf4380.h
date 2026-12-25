// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the helpers named under "Adapted bodies" in the .cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142080000_a_f4.cpp:7 (its CreateEmptyMovieClip body was read; it is for another script engine and only the outline is shared: check the parent, intern the name, place on top for a negative depth, hand the clip out)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::_movieRoot, GFxMovieRoot, GFxMovieRoot::timeline, GFxSprite, GFxCharacter, GFxCharacter::~GFxCharacter, GFxCharacter::GetEnvironment, GFxASCharacter, GASObjectInterface, GASObjectInterface::~GASObjectInterface, GASObjectInterface::unk08, GASObjectInterface::__proto__, a_data, a_instanceName, a_depth, a_movieRoot, GASObjectInterface::GASObjectInterface_01: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GASGlobalContext, GASStringBuiltinManager, GASStringBuiltinManager::unk000, GASStringBuiltinManager::stringManager, GRefCountBaseNTS, GASStringContext, GASStringContext::globalContext, GASStringContext::version, GASEnvironment: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the solved unit GFxValue_cf5ef0.h
// GFxPlaceObjectUnpackedData, filterList, colorTransform, ratio, depth, characterId, clipDepth, blendMode, placeFlags, Filter, filterType, angle, distance, colorMatrix, GFxPlaceFlags, kHasMatrix, kHasColorTransform, GRenderer, GRenderer::Cxform, Cxform::matrix, kRGBA, kMultAdd, GMatrix2D, GMatrix2D::GMatrix2D, GMatrix2D::SetMatrix, GMatrix2D::data, a_matrix, GArray, GFxResourceID, GFxResourceID::GFxResourceID, GFxResourceID::id, kInvalidID, a_rhs, GPtr, GPtr::GPtr, GPtr::~GPtr, GPtr::operator->, GPtr::get, GMemoryHeap, GMemoryHeap::Free, _refCount, GRefCountNTSImpl::AddRef, a_ptr, GFxCharacter::unk90, GFxCharacter::unk94, GFxCharacter::unk96: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GFxValue::ObjectInterface::CreateEmptyMovieClip, GFxValue::ObjectInterface::ResolveCharacter, GFxSprite::AddDisplayObject, GRefCountNTSImpl, GRefCountNTSImpl::Release, GASStringNode::ReleaseNode, GASValue::~GASValue: CRASHLOGGER_PDB(59818@2026.10.24)
// GASStringNode, GASString, GASValue: STANDIN GUESS(low); as in the solved unit GFxValue_cf5ef0.h
// GetObjectType, kObjectSprite, GASString::node, GASString::GASString, GASString::~GASString, GASStringNode::Release, GASStringNode::refCount, GASStringNode::unk00, GASStringNode::unk14, GASStringManager, GASStringManager::CreateStringNode, GASStringBuiltinManager::CreateString, GASStringBuiltinManager::GetStringManager, GASEnvironment::CreateString, GASEnvironment::stringContext, GASEnvironment::unk00, GRefCountBaseNTS::~GRefCountBaseNTS, GRefCountBaseNTS::refCount, GASValue::GASValue, GASValue::type, GASValue::unk08, GASValue::unk10, GASValue::unk18, GFxMovieRoot::ASValueToGFxValue, GFxMovieRoot::unk00, a_mc, a_created, a_text, a_environment, a_source, a_result: GUESS(low)
// GFxPlaceObjectUnpackedData::GFxPlaceObjectUnpackedData, GArray::GArray, GArray::~GArray, GArray::data, GArray::size, GArray::capacity, GRefCountNTSImpl::~GRefCountNTSImpl, GPtr::pObject, GFxCharacter::IsScriptable, GFxCharacter::ToASCharacter, GFxCharacter::kScriptableBit, GFxCharacter::unk10, GFxASCharacter::unkB0, SpriteChildren, SpriteChildren::GetTopDepthd3ae20, SpriteChildren::unk00, SpriteChildren::unk08, SpriteChildren::unk10, SpriteChildren::unk18, GFxSprite::children, GFxSprite::unk110, Filter::unk08, g_identityCxform20cd868, g_identityMatrix20cce50, g_globalHeap3275ae0, a_id, a_object, a_character, a_colorTransform, a_ratio, a_characterId, a_place, a_name, a_arg, a_arg3 to a_arg8: GUESS(low)
// GMemoryHeap::Slot01 to GMemoryHeap::Slot0B, GFxCharacter::Slot01 to GFxCharacter::Slot1B: GUESS(low); virtual slots whose names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

class GASEnvironment;
class GFxASCharacter;
class GFxValue;

// The library is built without exceptions, so the functions called here are declared noexcept.

// An interned script string with its own reference count.
class GASStringNode
{
public:
    void ReleaseNode() noexcept;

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
    GASStringNode* CreateStringNode(const char* a_text) noexcept;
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

// The engine's own script value.
class GASValue
{
public:
    // guess: a value that stands for a_character.
    explicit GASValue(GFxASCharacter* a_character) noexcept;
    ~GASValue() noexcept;

    std::uint8_t  type;       // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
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
    virtual void Free(void* a_ptr) noexcept;  // 0C
};

extern GMemoryHeap* g_globalHeap3275ae0;

// A growing array on the global heap.
template <class T>
class GArray
{
public:
    // Starts empty.
    GArray() : data(nullptr), size(0), capacity(0) {}
    // Gives the storage back; the elements need no destruction.
    ~GArray() { g_globalHeap3275ae0->Free(data); }

    T*            data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// A 2D transform: two rows of scale, skew and translation.
class GMatrix2D
{
public:
    // Copies a_matrix.
    GMatrix2D(const GMatrix2D& a_matrix) { SetMatrix(a_matrix); }

    // Copies all six elements.
    void SetMatrix(const GMatrix2D& a_matrix)
    {
        data[0][0] = a_matrix.data[0][0];
        data[0][1] = a_matrix.data[0][1];
        data[0][2] = a_matrix.data[0][2];
        data[1][0] = a_matrix.data[1][0];
        data[1][1] = a_matrix.data[1][1];
        data[1][2] = a_matrix.data[1][2];
    }

    float data[2][3];  // 00
};
static_assert(sizeof(GMatrix2D) == 0x18, "GMatrix2D size");

class GRenderer
{
public:
    // A colour transform: a factor and an offset for each channel.
    class Cxform
    {
    public:
        enum
        {
            kRGBA = 4
        };

        enum
        {
            kMultAdd = 2
        };

        float matrix[kRGBA][kMultAdd];  // 00
    };
};
static_assert(sizeof(GRenderer::Cxform) == 0x20, "Cxform size");

extern GRenderer::Cxform g_identityCxform20cd868;
extern GMatrix2D         g_identityMatrix20cce50;

// The number a character has in its movie file.
class GFxResourceID
{
public:
    static constexpr std::uint32_t kInvalidID = 1 << 18;

    // Starts as no character.
    GFxResourceID() : id(kInvalidID) {}
    // Holds a_id.
    explicit GFxResourceID(std::uint32_t a_id) : id(a_id) {}
    // Copies a_rhs.
    GFxResourceID(const GFxResourceID& a_rhs) : id(a_rhs.id) {}

    std::uint32_t id;  // 00
};
static_assert(sizeof(GFxResourceID) == 0x4, "GFxResourceID size");

// Which parts of a placement are given.
enum GFxPlaceFlags : std::uint8_t
{
    kHasMatrix = 1 << 2,
    kHasColorTransform = 1 << 3
};

// Where and how a character is put on the display list.
struct GFxPlaceObjectUnpackedData
{
    struct Filter
    {
        std::uint8_t  filterType;      // 00
        std::uint16_t angle;           // 02
        std::uint16_t distance;        // 04
        std::uint32_t unk08[0x11];     // 08
        float         colorMatrix[20];  // 4C
    };
    static_assert(sizeof(Filter) == 0x9C, "Filter size");

    // A placement at a_depth that gives a colour transform and a matrix.
    GFxPlaceObjectUnpackedData(const GRenderer::Cxform& a_colorTransform, const GMatrix2D& a_matrix, float a_ratio, std::int32_t a_depth, GFxResourceID a_characterId) :
        colorTransform(a_colorTransform),
        matrix(a_matrix)
    {
        placeFlags = kHasMatrix | kHasColorTransform;
        ratio = a_ratio;
        depth = a_depth;
        characterId = a_characterId;
        clipDepth = 0;
        blendMode = 0;
    }

    GArray<Filter>    filterList;      // 00
    GRenderer::Cxform colorTransform;  // 18
    GMatrix2D         matrix;          // 38
    float             ratio;           // 50
    std::int32_t      depth;           // 54
    GFxResourceID     characterId;     // 58
    std::uint16_t     clipDepth;       // 5C
    std::uint8_t      blendMode;       // 5E
    std::uint8_t      placeFlags;      // 5F
};
static_assert(sizeof(GFxPlaceObjectUnpackedData) == 0x60, "placement size");

class GRefCountNTSImpl
{
public:
    void Release() noexcept;

    // Takes one more reference.
    void AddRef() { ++_refCount; }

    virtual ~GRefCountNTSImpl();  // 00

    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) declares GRefCountImplCore::_refCount volatile
    volatile std::uint32_t _refCount;  // 08
};
static_assert(sizeof(GRefCountNTSImpl) == 0x10, "counted base size");

// Shares ownership of an object.
template <class T>
class GPtr
{
public:
    // Takes a further reference on a_object.
    GPtr(T* a_object) : pObject(a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
    }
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

class GASObjectInterface
{
public:
    // Object kind reported for a sprite (movie clip).
    static constexpr std::int32_t kObjectSprite = 2;

    virtual ~GASObjectInterface();               // 00
    virtual void GASObjectInterface_01();        // 01
    virtual std::int32_t GetObjectType() const noexcept;  // 02

    std::uint64_t unk08;      // 08
    void*         __proto__;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

// The part of a display character that comes before its object part.
class GFxCharacter : public GRefCountNTSImpl
{
public:
    // Bit of unk96 that marks characters scripts can hold.
    static constexpr std::int32_t kScriptableBit = 7;

    ~GFxCharacter() override;  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08(bool a_arg) noexcept;  // 08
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
    virtual GASEnvironment* GetEnvironment() noexcept;  // 1C

    // Whether scripts can hold this character.
    bool IsScriptable() const { return ((unk96 >> kScriptableBit) & 1) != 0; }
    // guess: this character as one that scripts can hold, or null.
    GFxASCharacter* ToASCharacter();

    std::uint64_t unk10[0x10];  // 10
    std::uint32_t unk90;        // 90
    std::uint16_t unk94;        // 94
    std::uint16_t unk96;        // 96
};
static_assert(sizeof(GFxCharacter) == 0x98, "the object part sits at 0x98");

// A display character; its object part sits at 0x98.
class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    std::uint64_t unkB0[0xC];  // B0
};
static_assert(sizeof(GFxASCharacter) == 0x110, "scripted character size");

inline GFxASCharacter* GFxCharacter::ToASCharacter()
{
    return IsScriptable() ? static_cast<GFxASCharacter*>(this) : nullptr;
}

// The list of child characters of a sprite.
class SpriteChildren
{
public:
    // guess: the largest depth in use.
    std::int32_t GetTopDepthd3ae20() const noexcept;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

class GFxSprite : public GFxASCharacter
{
public:
    GFxCharacter* AddDisplayObject(const GFxPlaceObjectUnpackedData& a_place, const GASString& a_name, void* a_arg3, void* a_arg4, std::uint32_t a_arg5, std::uint32_t a_arg6, void* a_arg7, void* a_arg8) noexcept;

    std::uint64_t  unk110[3];  // 110
    SpriteChildren children;   // 128
};
static_assert(offsetof(GFxSprite, children) == 0x128, "child list offset");

class GFxMovieRoot
{
public:
    // Presumably converts a script value into the GFxValue form (a guess from the call shape).
    void ASValueToGFxValue(GASEnvironment* a_environment, const GASValue& a_source, GFxValue* a_result) const noexcept;

    std::uint8_t unk00[0x58];  // 00
    GFxSprite*   timeline;     // 58
};
static_assert(offsetof(GFxMovieRoot, timeline) == 0x58, "the root timeline sits at 0x58");

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        bool CreateEmptyMovieClip(void* a_data, GFxValue* a_mc, const char* a_instanceName, std::int32_t a_depth);  // compared: 0xcf4380

        // Finds the display character a value's data stands for, or null.
        static GFxASCharacter* ResolveCharacter(void* a_data, GFxMovieRoot* a_movieRoot) noexcept;

        GFxMovieRoot* _movieRoot;  // 00
    };
};
