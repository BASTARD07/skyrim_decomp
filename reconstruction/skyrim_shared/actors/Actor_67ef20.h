// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, GetWorldSpace, TESWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// extraList, BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, NiPointer, NiPointer::operator=, NiPointer::reset, NiPointer::get, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e8, MIT)
// Actor_67ef20, PlayerCharacter_67ef20, TESForm_67ef20, TESObjectREFR_67ef20, ExtraDataList_67ef20, TESWorldSpace_67ef20, Manager1c8530, Function1722a0, Function6d33d0, Function1c8530, Function310470, Function67ef20, IsMountedBy, singleton, unk4F8, unkC5B, Slot00 to Slot48, gap00, gap08, gap30, gap500, refCount, unk0C, ptr, handle, HandleEntry_67ef20, flags, unk04, g_handleTable_67ef20, BSPointerHandleLookup_67ef20, BSPointerHandleSmartPointer_67ef20: GUESS(low) STANDIN
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class BSHandleRefObject_67ef20
{
public:
    virtual ~BSHandleRefObject_67ef20();  // 00
    virtual void DeleteThis();            // 01

    // Increments the thread-safe reference count.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    // Decrements the thread-safe reference count and deletes the object when the count mask reaches zero.
    void DecRefCount()
    {
        // the count is shared across threads
        const std::uint32_t remaining = _InterlockedDecrement(&refCount);
        if ((remaining & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSHandleRefObject_67ef20, refCount) == 0x08, "BSHandleRefObject_67ef20::refCount offset");

struct HandleEntry_67ef20
{
    std::uint32_t             flags;  // 00
    std::uint32_t             unk04;  // 04
    BSHandleRefObject_67ef20* ptr;    // 08
};
static_assert(sizeof(HandleEntry_67ef20) == 16, "HandleEntry_67ef20 size");

extern HandleEntry_67ef20 g_handleTable_67ef20[];

template <class T>
class NiPointer_67ef20
{
public:
    // Initializes an empty smart pointer.
    NiPointer_67ef20() : ptr(nullptr) {}
    ~NiPointer_67ef20()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer_67ef20& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    // Releases the held reference and clears the pointer.
    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

template <class T>
class BSPointerHandle_67ef20
{
public:
    std::uint32_t handle;  // 00
};

class BSPointerHandleLookup_67ef20
{
public:
    // Resolves a handle into a reference-counted pointer, clearing it when stale or empty.
    template <class T>
    static bool Lookup(const BSPointerHandle_67ef20<T>& a_handle, NiPointer_67ef20<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t       index = handle & kIndexMask;
            const std::uint32_t       age = handle & kAgeMask;
            const HandleEntry_67ef20& entry = g_handleTable_67ef20[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_out.reset();
            }
        } else {
            a_out.reset();
        }
        return static_cast<bool>(a_out);
    }
};

template <class T>
class BSPointerHandleManagerInterface_67ef20
{
public:
    using value_type = T;

    // noinline: own body at 0x17ed00; kept visible so the compiler sees a_out does not escape; local BSHandleRefObject_67ef20 names the decremented count to match this caller's register schedule
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle_67ef20<T>& a_handle, NiPointer_67ef20<T>& a_out)
    {
        return BSPointerHandleLookup_67ef20::Lookup(a_handle, a_out);
    }
};

template <class Manager>
class BSPointerHandleSmartPointer_67ef20 : public NiPointer_67ef20<typename Manager::value_type>
{
public:
    // Resolves a handle into a scoped smart pointer.
    explicit BSPointerHandleSmartPointer_67ef20(const BSPointerHandle_67ef20<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

class TESObjectREFR_67ef20;
class Actor_67ef20;

class TESForm_67ef20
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
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual bool Slot48(void* a_arg1);

    std::uint8_t gap08[24];
};

static_assert(sizeof(TESForm_67ef20) == 0x20, "TESForm_67ef20 size");

class ExtraDataList_67ef20
{
public:
    BSPointerHandle_67ef20<TESObjectREFR_67ef20>* Function1722a0(BSPointerHandle_67ef20<TESObjectREFR_67ef20>* a_out);
};

class TESWorldSpace_67ef20
{
public:
    void* Function310470(void* a_arg1, bool a_arg2, bool a_arg3, bool a_arg4);
};

class Manager1c8530
{
public:
    std::uint8_t gap00[1272];
    void*        unk4F8;
    std::uint8_t gap500[1883];
    std::uint8_t unkC5B;
};

static_assert(offsetof(Manager1c8530, unk4F8) == 0x4F8, "Manager1c8530::unk4F8 offset");
static_assert(offsetof(Manager1c8530, unkC5B) == 0xC5B, "Manager1c8530::unkC5B offset");

Manager1c8530* Function1c8530();

class TESObjectREFR_67ef20 : public TESForm_67ef20, public BSHandleRefObject_67ef20
{
public:
    TESWorldSpace_67ef20* GetWorldSpace();

    std::uint8_t         gap30[64];
    ExtraDataList_67ef20 extraList;
};

static_assert(offsetof(TESObjectREFR_67ef20, refCount) == 0x28, "TESObjectREFR_67ef20::refCount offset");
static_assert(offsetof(TESObjectREFR_67ef20, extraList) == 0x70, "TESObjectREFR_67ef20::extraList offset");

class Actor_67ef20 : public TESObjectREFR_67ef20
{
public:
    bool Function6d33d0(NiPointer_67ef20<Actor_67ef20>& a_outMount);

    // Checks whether this actor is currently mounted by the given rider.
    bool IsMountedBy(Actor_67ef20* a_rider)
    {
        NiPointer_67ef20<Actor_67ef20> mount;
        return Function6d33d0(mount) && mount.get() == a_rider;
    }

    void* Function67ef20(void* a_arg1, bool a_arg2, bool a_arg3);
};

class PlayerCharacter_67ef20 : public Actor_67ef20
{
public:
    static PlayerCharacter_67ef20* singleton;
};
