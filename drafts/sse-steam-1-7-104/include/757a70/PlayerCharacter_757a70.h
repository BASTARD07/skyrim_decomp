// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x757a70 PlayerCharacter::UpdateCrosshairs
// Adapted bodies: none
// HandleEntryPoint, BSStringT, BSStringT::Set, BSStringT::~BSStringT, kNullHandle, kEmptyString, CrosshairPickData, CrosshairEntry, CrosshairForm, AutoMemContext, MemoryManager, MemMgrEnsure_cde810, MemMgrFree_cde6a0: GUESS(low)
// PlayerCharacter::UpdateCrosshairs, Actor::IsOnMount, CurrentCrosshairTarget, PlayerControls, Controls::Function7ae170, Actor::GetActorBase, TESObjectREFR, TESForm, BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// g_player3230778: GUESS(low); the player singleton at RVA 0x3230778
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

class TESObjectREFR;
class BSStringT;
class CrosshairEntry;

// The part of a reference that handles count.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount() { _InterlockedIncrement(&refCount); }
    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }
    long GetRefCount() const { return refCount; }

    static constexpr unsigned int kRefCountMask = 0x3FF;

    long         refCount;  // 08
    unsigned int unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

struct HandleEntry
{
    static constexpr unsigned int kAgeMask = 0x3F00000;
    static constexpr unsigned int kInUseBit = 1u << 26;

    bool IsInUse() const { return (flags & kInUseBit) != 0; }
    unsigned int GetAge() const { return flags & kAgeMask; }

    unsigned int       flags;  // 00
    unsigned int       unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");
extern HandleEntry g_handleTable[];

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }
    NiPointer& operator=(T* a_object)
    {
        if (ptr != a_object) {
            T* const old = ptr;
            if (a_object) {
                a_object->IncRefCount();
            }
            ptr = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }
    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : handle(0) {}
    explicit BSPointerHandle(unsigned int a_handle) : handle(a_handle) {}
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}
    BSPointerHandle& operator=(const BSPointerHandle& a_rhs) = default;

    bool operator==(const BSPointerHandle& a_rhs) const { return handle == a_rhs.handle; }
    explicit operator bool() const { return handle != 0; }

    unsigned int handle;  // 00
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // noinline: own body at 0x17ed00 (TESObjectREFR) and 0x2676c0 (Actor); callers in the image call it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        const unsigned int value = a_handle.handle;
        if (value != 0) {
            const unsigned int index = value & kIndexMask;
            const unsigned int age = value & HandleEntry::kAgeMask;
            const HandleEntry& entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if (!entry.IsInUse() || entry.GetAge() != age
                || (static_cast<unsigned int>(a_out->GetRefCount()) >> kIndexShift) != index) {
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }

    // noinline: own body at 0x17ebe0 (TESObjectREFR) and 0x18ff80 (Actor)
    __declspec(noinline) static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        const unsigned int value = a_handle.handle;
        if (value != 0) {
            const unsigned int index = value & kIndexMask;
            const unsigned int age = value & HandleEntry::kAgeMask;
            const HandleEntry& entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if (!entry.IsInUse() || entry.GetAge() != age
                || (static_cast<unsigned int>(a_out->GetRefCount()) >> kIndexShift) != index) {
                a_handle.handle = 0;
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }

private:
    static constexpr unsigned int kIndexMask = 0xFFFFF;
    static constexpr unsigned int kIndexShift = 11;
};

template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
    explicit BSPointerHandleSmartPointer(BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern std::uint32_t kNullHandle;
extern const char kEmptyString[];
extern __declspec(thread) std::int32_t g_tls_0x768;

// The heap the image strings use.
struct MemoryManager
{
    std::uint8_t storage[8];  // 00
};
extern MemoryManager g_memMgr369a810;
extern std::uint32_t g_memMgrGuard369ac98;
void MemMgrEnsure_cde810(void* a_self, std::uint32_t* a_guard);  // callee at 0xcde810
void MemMgrFree_cde6a0(void* a_self, void* a_ptr, std::uint32_t a_flag);  // callee at 0xcde6a0

// A heap-backed text with its length and capacity.
class BSStringT
{
public:
    BSStringT() : pString(nullptr), sLen(0), sMaxLen(0) {}
    ~BSStringT()
    {
        char* const ptr = pString;
        if (ptr) {
            if (g_memMgrGuard369ac98 != 2) {
                MemMgrEnsure_cde810(&g_memMgr369a810, &g_memMgrGuard369ac98);
            }
            MemMgrFree_cde6a0(&g_memMgr369a810, ptr, 0);
        }
    }

    bool Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    char*         pString;  // 00
    std::uint16_t sLen;     // 08
    std::uint16_t sMaxLen;  // 0A
};
static_assert(sizeof(BSStringT) == 0x10, "BSStringT size");
static_assert(offsetof(BSStringT, sLen) == 0x08, "BSStringT::sLen offset");

// The pick data the crosshair reads its target handles from.
class CrosshairPickData
{
public:
    std::uint8_t unknown00[0x04];  // 00
    ObjectRefHandle target;        // 04
    std::uint8_t unknown08[0x04];  // 08
    ObjectRefHandle secondary;     // 0C
};
static_assert(offsetof(CrosshairPickData, target) == 0x04, "CrosshairPickData::target offset");
static_assert(offsetof(CrosshairPickData, secondary) == 0x0C, "CrosshairPickData::secondary offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0x08];  // 08
    std::uint32_t flags10;      // 10
    std::uint8_t  unk14[0x06];  // 14
    std::uint8_t  formType;     // 1A
    std::uint8_t  unk1B[0x05];  // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The part of the object under the crosshair that holds its form data.
class CrosshairForm
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual bool Slot4C(TESObjectREFR* a_ref, BSStringT* a_out, bool a_flag);  // 260
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t  unk30[0x10];  // 30
    CrosshairForm* form;        // 40
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");
static_assert(offsetof(TESObjectREFR, form) == 0x40, "TESObjectREFR::form offset");

// One crosshair entry the UI keeps for a target.
class CrosshairEntry
{
public:
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t kind;        // 10
    std::uint8_t unk14[0x04];  // 14
    BSStringT    text;         // 18
    std::uint32_t handle;      // 28
    std::uint8_t unk2C[0x14];  // 2C
    std::uint8_t flag40;       // 40
};
static_assert(offsetof(CrosshairEntry, text) == 0x18, "CrosshairEntry::text offset");
static_assert(offsetof(CrosshairEntry, handle) == 0x28, "CrosshairEntry::handle offset");
static_assert(offsetof(CrosshairEntry, flag40) == 0x40, "CrosshairEntry::flag40 offset");

// Saves the thread memory context and restores it when it goes out of scope.
class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_id) : saved(g_tls_0x768) { g_tls_0x768 = static_cast<std::int32_t>(a_id); }
    ~AutoMemContext() { g_tls_0x768 = saved; }

    std::int32_t saved;  // 00
};

class PlayerCharacter
{
public:
    // Resolves the crosshair target and fills or clears the crosshair entry.
    void UpdateCrosshairs();

    std::uint8_t  unk00[0xB04];  // 000
    std::int32_t  unk0B04;       // B04
};
static_assert(offsetof(PlayerCharacter, unk0B04) == 0xB04, "PlayerCharacter::unk0B04 offset");

extern CrosshairPickData* g_crosshairPickData31e0b70;
extern PlayerCharacter*   g_player3230778;
extern void*              g_controls31a5698;
extern void*              g_ui21a05c0;
extern std::uint8_t*      g_ui21a05c8;

bool ActorIsOnMount(void* a_actor);                                           // callee at 0x285a30
bool PlayerControlsFunction7ae170(void* a_controls);                          // callee at 0x7ae170
void HandleEntryPoint(std::uint32_t a_id, void* a_actor, void* a_object, void* a_out);  // callee at 0x38cff0
void* Function116e1b0(void* a_mgr, void* a_data);                             // callee at 0x116e1b0
void Function1b47f0(void* a_mgr, void* a_data, std::uint32_t a_arg, void* a_entry);  // callee at 0x1b47f0
void Function934f90(std::uint32_t a_id, const char* a_text, void* a_out, void* a_arg);  // callee at 0x934f90
const char* Function2f08d0(void* a_ref);                                      // callee at 0x2f08d0

inline bool TestBit(std::uint32_t a_bits, std::uint32_t a_bit)
{
    return ((a_bits >> a_bit) & 1) != 0;
}
