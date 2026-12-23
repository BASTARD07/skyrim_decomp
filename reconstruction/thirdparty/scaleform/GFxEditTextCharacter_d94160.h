// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations; no SDK source was opened, though some guessed names and shapes follow general familiarity with the library; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObjectInterface, GASObjectInterface::__proto__, GASStringContext, GASStringContext::globalContext, GASGlobalContext, GASEnvironment, GMemoryHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObject: EXE_RTTI
// GRefCountBaseGC, GRefCountBaseGC::refCount, GRefCountNTSImpl, GRefCountNTSImpl::GetWeakProxy, GASValue, GASValue::~GASValue, GASRefCountCollector: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, GetScriptObject, GetMovieRoot, GetEnvironment, GFxMovieRoot, GFxMovieRoot::GetCollector, TextFieldObjectd94160, SetProto, SetMemberRaw, GMemoryHeap::AllocAutoHeap, ReleaseInternal, AddRef, Release, GASString, GASString::node, protoName, stringContext, gGlobalHeap, kActionScriptStat, kUnset, kDontEnumDontDelete, type, payload, weakOwner, unk70, scriptObject, proto, GWeakPtrProxy, owner, collector, environment, context, name, value, attributes, newProto, ObjectRefd94160, ObjectRefd94160::object, newObject, size, stat, address, Slot*, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GMemoryHeap
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D();
    // slot 0xE
    virtual void* AllocAutoHeap(const void* address, std::size_t size, const std::uint32_t& stat);
};

extern GMemoryHeap* gGlobalHeap;

class GASRefCountCollector;
class GASObject;
struct GWeakPtrProxy;

struct GASString
{
    void* node;  // 00
};

struct GASGlobalContext
{
    std::uint8_t unk000[0x280];  // 000
    GASString protoName;         // 280
};
static_assert(offsetof(GASGlobalContext, protoName) == 0x280, "GASGlobalContext::protoName offset");

struct GASStringContext
{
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

    void AddRef() { refCount = (refCount + 1) & 0x8FFFFFFF; }
    void Release()
    {
        if (refCount & 0x3FFFFFF) {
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

    static void* operator new(std::size_t size, const void* address)
    {
        return gGlobalHeap->AllocAutoHeap(address, size, kActionScriptStat);
    }
    static void operator delete(void* object, const void* address);

    std::uint64_t unk38[0x6];  // 38
};
static_assert(sizeof(GASObject) == 0x68, "GASObject size");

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

class GRefCountNTSImpl
{
public:
    GWeakPtrProxy* GetWeakProxy();  // external
};

class GFxMovieRoot
{
public:
    GASRefCountCollector* GetCollector();  // external
};

class TextFieldObjectd94160;

class GFxEditTextCharacter
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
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

    GWeakPtrProxy* GetWeakProxy() { return reinterpret_cast<GRefCountNTSImpl*>(this)->GetWeakProxy(); }

    std::uint8_t unk008[0xA0];            // 008
    GASObject* proto;                     // 0A8
    std::uint8_t unk0B0[0xF8];            // 0B0
    TextFieldObjectd94160* scriptObject;  // 1A8
};
static_assert(offsetof(GFxEditTextCharacter, proto) == 0xA8, "GFxEditTextCharacter::proto offset");
static_assert(offsetof(GFxEditTextCharacter, scriptObject) == 0x1A8, "GFxEditTextCharacter::scriptObject offset");

// The script side of a text field; it watches the field without keeping it alive.
class TextFieldObjectd94160 : public GASObject
{
public:
    TextFieldObjectd94160(GASRefCountCollector* collector, GFxEditTextCharacter* owner)
        : GASObject(collector), weakOwner(owner->GetWeakProxy())
    {
        GASStringContext* const context = &owner->GetEnvironment()->stringContext;
        SetProto(context, owner->proto);
        unk70 = 0;
    }

    void Slot00() override;

    GWeakPtrProxy* weakOwner;  // 68
    std::uint64_t unk70;         // 70
};
static_assert(sizeof(TextFieldObjectd94160) == 0x78, "text field object size");
