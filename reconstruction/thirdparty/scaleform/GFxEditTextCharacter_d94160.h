// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations; no SDK source was opened, but the starting structure was partly guided by recollection of how the library's own version is built, then checked and corrected against the listing: the create-on-first-use flow, the owner-aware allocation, the weak owner and prototype steps, the collector argument, the unset value and attribute flags, and the names SetMemberRaw, protoName and kActionScriptStat; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObjectInterface, GASObjectInterface::__proto__, GASStringContext, GASStringContext::globalContext, GASGlobalContext, GASEnvironment, GMemoryHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObject: EXE_RTTI
// GRefCountImplCore, GRefCountImplCore::_refCount, GMemoryHeap::AllocAutoHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountBaseGC, GRefCountBaseGC::refCount, GRefCountNTSImpl, GRefCountNTSImpl::GetWeakProxy, GASValue, GASValue::~GASValue, GASRefCountCollector: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter::GetEnvironment: GUESS(low); CharmedBaryon/CommonLibSSE-NG@b93280e declares the name on GFxCharacter at the same slot
// GFxEditTextCharacter, GetScriptObject, GetMovieRoot, GFxMovieRoot, GFxMovieRoot::GetCollector, TextFieldObject, SetProto, SetMemberRaw, AllocInfo, statId, info, kCountMask, kAddRefKeepMask, kDontEnumDontDelete, ReleaseInternal, AddRef, Release, GASString, GASString::node, protoName, stringContext, g_globalHeap3275ae0, kActionScriptStat, ValueType, kUnset, type, payload, weakOwner, ownedObject, scriptObject, proto, GWeakPtrProxy, owner, collector, context, name, value, attributes, newProto, ObjectRefd94160, ObjectRefd94160::object, newObject, source, object, size, address, Slot*, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Holds the statistics id of an allocation.
struct AllocInfo
{
    // Stores the id.
    explicit AllocInfo(std::uint32_t statId) : statId(statId) {}

    std::uint32_t statId;
};

class GMemoryHeap
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D();
    // slot 0xE
    virtual void* AllocAutoHeap(const void* address, std::size_t size, const AllocInfo* info);
};

extern GMemoryHeap* g_globalHeap3275ae0;

class GASRefCountCollector;
class GASObject;
struct GWeakPtrProxy;

struct GASString
{
    void* node;  // 00
};

class GASGlobalContext
{
public:
    std::uint8_t unk000[0x280];  // 000
    GASString protoName;         // 280
};
static_assert(offsetof(GASGlobalContext, protoName) == 0x280, "GASGlobalContext::protoName offset");

class GASStringContext
{
public:
    GASGlobalContext* globalContext;  // 00
};

class GASEnvironment
{
public:
    std::uint8_t unk000[0xF0];       // 000
    GASStringContext stringContext;  // 0F0
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "GASEnvironment::stringContext offset");

class GASValue
{
public:
    enum ValueType : std::uint8_t
    {
        kUnset = 10
    };

    // An empty value of the given type.
    explicit GASValue(ValueType source) : type(source) {}
    ~GASValue();  // external

    std::uint8_t type;         // 00
    std::uint8_t unk01[0x7];   // 01
    std::uint64_t payload[3];  // 08
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// The collected reference count base: the count keeps flag bits above its low 26 bits.
class GRefCountBaseGC
{
public:
    virtual void Slot00();

    // The count itself.
    static constexpr std::uint32_t kCountMask = 0x3FFFFFF;
    // guess: what stays when a reference is added; the cleared bits are collector state.
    static constexpr std::uint32_t kAddRefKeepMask = 0x8FFFFFFF;

    // Adds a reference.
    void AddRef() { refCount = (refCount + 1) & kAddRefKeepMask; }
    // Gives a reference up, if there is one.
    void Release()
    {
        if (refCount & kCountMask) {
            --refCount;
            ReleaseInternal();
        }
    }
    void ReleaseInternal();  // external

    void* unk08;             // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(GRefCountBaseGC) == 0x20, "GRefCountBaseGC size");

// Owning reference to a collected object.
class ObjectRefd94160
{
public:
    // Shares another object.
    ObjectRefd94160& operator=(GASObject* newObject);

    GASObject* object;  // 00
};

class GASObjectInterface
{
public:
    // Attributes of the hidden prototype member.
    enum : std::uint8_t
    {
        kDontEnumDontDelete = 3
    };

    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09();
    // slot 0xA
    virtual bool SetMemberRaw(GASStringContext* context, const GASString& name, const GASValue& value, const std::uint8_t& attributes);

    // Replaces the prototype; the first time, the object also gets its hidden prototype member.
    void SetProto(GASStringContext* context, GASObject* newProto)
    {
        if (!__proto__.object) {
            SetMemberRaw(context, context->globalContext->protoName, GASValue(GASValue::kUnset), kDontEnumDontDelete);
        }
        __proto__ = newProto;
    }

    std::uint64_t unk08;        // 08
    ObjectRefd94160 __proto__;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

class GASObject : public GRefCountBaseGC, public GASObjectInterface
{
public:
    // The memory statistics group of script objects.
    enum : std::uint32_t
    {
        kActionScriptStat = 323
    };

    explicit GASObject(GASRefCountCollector* collector);  // external

    // Takes the storage from the heap that holds the address.
    static void* operator new(std::size_t size, const void* address)
    {
        const AllocInfo info(kActionScriptStat);
        return g_globalHeap3275ae0->AllocAutoHeap(address, size, &info);
    }
    static void operator delete(void* object, const void* address);

    std::uint64_t unk38[0x6];  // 38
};
static_assert(sizeof(GASObject) == 0x68, "GASObject size");

// Shares the new object, then gives the old one up.
inline ObjectRefd94160& ObjectRefd94160::operator=(GASObject* newObject)
{
    if (newObject) {
        newObject->AddRef();
    }
    if (object) {
        object->Release();
    }
    object = newObject;
    return *this;
}

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    // 08
    // volatile: CommonLibSSE-NG (labelled above) declares this count volatile in GRefCountImplCore
    volatile std::uint32_t _refCount;
};

class GRefCountNTSImpl : public GRefCountImplCore
{
public:
    GWeakPtrProxy* GetWeakProxy();  // external
};

class GFxMovieRoot
{
public:
    GASRefCountCollector* GetCollector();  // external
};

class TextFieldObject;

class GFxEditTextCharacter : public GRefCountNTSImpl
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    // slot 0x1C
    virtual GASEnvironment* GetEnvironment();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    // slot 0x34
    virtual GFxMovieRoot* GetMovieRoot();

    // Returns the field's script object, making it on first use.
    GASObject* GetScriptObject();  // compared: 0xd94160

    std::uint8_t unk010[0x98];            // 010
    GASObject* proto;                     // 0A8
    std::uint8_t unk0B0[0xF8];            // 0B0
    TextFieldObject* scriptObject;  // 1A8
};
static_assert(offsetof(GFxEditTextCharacter, proto) == 0xA8, "GFxEditTextCharacter::proto offset");
static_assert(offsetof(GFxEditTextCharacter, scriptObject) == 0x1A8, "GFxEditTextCharacter::scriptObject offset");

// guess: the script object of a text field, as in the 0xd90520 and 0xd907d0 units; it watches the
// field without keeping it alive. What it owns at 0x70 is not identified.
class TextFieldObject : public GASObject
{
public:
    // Starts with the field's prototype and nothing owned.
    TextFieldObject(GASRefCountCollector* collector, GFxEditTextCharacter* owner)
        : GASObject(collector), weakOwner(owner->GetWeakProxy())
    {
        GASStringContext* const context = &owner->GetEnvironment()->stringContext;
        SetProto(context, owner->proto);
        ownedObject = nullptr;
    }

    void Slot00() override;

    GWeakPtrProxy* weakOwner;  // 68
    void* ownedObject;         // 70
};
static_assert(sizeof(TextFieldObject) == 0x78, "text field object size");
