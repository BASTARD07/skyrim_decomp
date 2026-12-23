// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObject, GASObject::GASObject, GASObjectInterface, GASEnvironment, GASGlobalContext: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap::Alloc, GASGlobalContext::heap, GASStringContext, GASStringContext::globalContext, GASStringContext::version, GASObject::Set__proto__, GASObjectInterface::__proto__, GRefCountBaseGC, GRefCountBaseGC::refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GWeakPtrProxy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HeldRef, target, OwnedObject, ownedObject, characterProxy, GFxEditTextCharacter, GFxEditTextCharacter::Functiond907d0, TextFieldObject, unk*, Slot*, stringContext, GetPrototype, kPrototype0A, bytes, align, ownerHeap, env, index, context, object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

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
    // slot 0x0A
    virtual void* Alloc(std::size_t bytes, std::size_t align);
};

class GASObject;

class GASGlobalContext
{
public:
    static constexpr std::int32_t kPrototype0A = 0x0A;

    // The prototype object of a built-in class.
    GASObject* GetPrototype(std::int32_t index);

    std::uint8_t unk000[0x520];
    // 520
    GMemoryHeap* heap;
};
static_assert(offsetof(GASGlobalContext, heap) == 0x520, "GASGlobalContext::heap offset");

class GASStringContext
{
public:
    GASGlobalContext* globalContext;
    // 08
    std::uint8_t version;
};

class GASEnvironment
{
public:
    std::uint8_t unk000[0xF0];
    // 0F0
    GASStringContext stringContext;
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "GASEnvironment::stringContext offset");

class GRefCountBaseGC
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual ~GRefCountBaseGC();

    // 08
    void* unk08;
    // 10
    std::uint32_t refCount;
    // 18
    std::uint64_t unk18;
};
static_assert(sizeof(GRefCountBaseGC) == 0x20, "GRefCountBaseGC size");

// Only the slots up to the prototype setter are declared.
class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();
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
    // slot 0x0D
    virtual void Set__proto__(GASStringContext* context, GASObject* object);

    // 08
    std::uint64_t unk08;
    // 10
    GASObject* __proto__;
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

class GASObject : public GRefCountBaseGC, public GASObjectInterface
{
public:
    explicit GASObject(GASEnvironment* env);
    ~GASObject() override;
    void Set__proto__(GASStringContext* context, GASObject* object) override;

    // 38
    std::uint64_t unk38[6];
};
static_assert(sizeof(GASObject) == 0x68, "GASObject size");

// A reference that starts empty and gives its target up when it ends.
template <class T>
class HeldRef
{
public:
    // Starts empty.
    HeldRef() : target(nullptr) {}
    ~HeldRef();

    T* target;
};

struct GWeakPtrProxy;
class OwnedObject;

// guess: the script object of a text field, as in the 0xd90520 and 0xd94160 units, here created empty.
class TextFieldObject : public GASObject
{
public:
    // Takes the storage from the given heap; noexcept because the heap can come back empty.
    static void* operator new(std::size_t bytes, GMemoryHeap* ownerHeap) noexcept { return ownerHeap->Alloc(bytes, 0); }
    // The matching form for a failed construction; does nothing.
    static void operator delete(void*, GMemoryHeap*) noexcept {}

    // Starts empty and takes the prototype of its built-in class.
    explicit TextFieldObject(GASEnvironment* env) : GASObject(env)
    {
        GASObject::Set__proto__(&env->stringContext, env->stringContext.globalContext->GetPrototype(GASGlobalContext::kPrototype0A));
    }
    ~TextFieldObject() override;

    // 68
    HeldRef<GWeakPtrProxy> characterProxy;
    // 70
    HeldRef<OwnedObject> ownedObject;
};
static_assert(sizeof(TextFieldObject) == 0x78, "TextFieldObject size");

class GFxEditTextCharacter
{
public:
    // Creates an empty script object for the environment.
    GASObject* Functiond907d0(GASEnvironment* env);
};
