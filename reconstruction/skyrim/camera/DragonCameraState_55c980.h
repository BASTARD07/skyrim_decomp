// Source exposure: mixed (community declarations; FO4 sibling declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// DragonCameraState, ThirdPersonState: EXE_RTTI STANDIN
// DragonCameraState::LoadGame: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); name only
// ThirdPersonState::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base call is a direct call in the listing
// BGSLoadGameBuffer, TESForm, TESObjectREFR, Actor, BSHandleRefObject, BSPointerHandleManagerInterface, BSPointerHandleManager, PlayerCamera, g_playerCamera31a5478: GUESS(low)
// BGSLoadGameBuffer::LoadDataEndian, TESForm::LookupByID, NiPointer, BSPointerHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::ReadFormID, PlayerCamera::SetCameraTarget: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// kNullHandle, g_formTypeTESForm, g_actorType, g_dragonFlag20b3eb8, CreateRefHandle, Function15a97da: GUESS(low); stand-ins read from the listing
// DragonCameraState::targetHandle, DragonCameraState::savedDirection, DragonCameraState::savedFlag, DragonCameraState::savedFlagPad, DragonCameraState::unknownF8: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_8_f5.cpp:78 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e60000_f_o2.cpp:889 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402c0000_2_f4.cpp:26 resembles BSHandleRefObject::GetRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b1f0d0.cpp:45 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_9_f4_mbstarray.cpp:122 resembles BSPointerHandleManagerInterface::GetSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();
    virtual std::uint8_t GetVersion();
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_endian);
    bool ReadFormID(std::uint32_t& a_formID);
};

class TESForm
{
public:
    virtual ~TESForm();
    static TESForm* LookupByID(std::uint32_t a_formID);

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    void DecRefCount()
    {
        // Reference counts are shared across threads.
        if ((_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    std::uint32_t GetRefCount() const noexcept { return refCount; }

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

template <class T>
class NiPointer
{
public:
    NiPointer() noexcept = default;
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
            _ptr = nullptr;
        }
    }

    NiPointer& operator=(T* a_rhs)
    {
        if (_ptr != a_rhs) {
            T* old = _ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    explicit operator bool() const noexcept { return _ptr != nullptr; }
    T* operator->() const noexcept { return _ptr; }
    T* get() const noexcept { return _ptr; }

    T* _ptr{ nullptr };  // 00
};

template <class T>
struct BSPointerHandle
{
    BSPointerHandle() = default;
    BSPointerHandle(const BSPointerHandle& a_rhs) : native_handle(a_rhs.native_handle) {}

    std::uint32_t native_handle;
};

struct BSPointerHandleManager;

extern std::uint32_t kNullHandle;
extern std::uint64_t g_formTypeTESForm;  // 0x1420db9f8
extern std::uint64_t g_actorType;        // 0x1420df628
extern std::uint8_t g_dragonFlag20b3eb8; // 0x1420b3eb8

void CreateRefHandle(BSPointerHandle<TESObjectREFR>& a_out, TESObjectREFR* a_ptr);
void* Function15a97da(void* a_object, long a_vfDelta, void* a_srcType, void* a_dstType, int a_isReference);

struct HandleEntry
{
    std::uint32_t flags;
    std::uint32_t unk04;
    BSHandleRefObject* ptr;
};

extern HandleEntry g_handleTable[];

template <class T, class Manager>
class BSPointerHandleManagerInterface
{
public:
    static BSPointerHandle<T> GetHandle(T* a_ptr)
    {
        BSPointerHandle<T> handle;
        if (a_ptr && (a_ptr->GetRefCount() & 0x3FF) == 0) {
            handle.native_handle = kNullHandle;
        } else {
            CreateRefHandle(handle, a_ptr);
        }
        return handle;
    }

    // noinline: out-of-line body at 0x18ff80
    __declspec(noinline) static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        std::uint32_t handle = a_handle.native_handle;
        if (handle != 0) {
            std::uint32_t index = handle & 0xFFFFF;
            std::uint32_t age = handle & 0x3F00000;
            HandleEntry& entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            std::uint32_t entryFlags = entry.flags;
            if ((entryFlags & 0x04000000) == 0 ||
                (entryFlags & 0x3F00000) != age ||
                (a_out->GetRefCount() >> 11) != index) {
                a_handle.native_handle = 0;
                a_out._ptr = nullptr;
            }
        } else {
            a_out._ptr = nullptr;
        }
        return static_cast<bool>(a_out);
    }
};

class PlayerCamera
{
public:
    void SetCameraTarget(Actor* a_target);
};

extern PlayerCamera* g_playerCamera31a5478;

class ThirdPersonState
{
public:
    virtual ~ThirdPersonState();  // 00
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);

    std::uint8_t unk08[0xE0];  // 08
};
static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState size");

class DragonCameraState : public ThirdPersonState
{
public:
    virtual ~DragonCameraState();  // 00
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);  // compared: 0x55c980

    // E8
    BSPointerHandle<TESObjectREFR> targetHandle;
    // EC
    float savedDirection;
    // F0
    std::uint8_t savedFlag;
    // F1
    std::uint8_t savedFlagPad[7];
    // F8
    std::uint8_t unknownF8[0x18];
};
static_assert(offsetof(DragonCameraState, targetHandle) == 0xE8, "targetHandle offset");
static_assert(offsetof(DragonCameraState, savedFlag) == 0xF0, "savedFlag offset");
static_assert(sizeof(DragonCameraState) == 0x110, "DragonCameraState size");
