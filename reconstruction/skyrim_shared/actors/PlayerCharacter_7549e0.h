// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7549e0 PlayerCharacter::Function7549e0
// Adapted bodies: none
// ListNode17f760, ListNode17f760::RemoveAll, item, next: GUESS(low); declared locally in this header
// BSHandleRefObject, BSHandleRefObject::DeleteThis, IncRefCount, DecRefCount, GetRefCount, kRefCountMask, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, value_type: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandleSmartPointer, ObjectRefPtr, HandleEntry, IsInUse, GetAge, IsCurrent, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, refCount, unk0C, flags, unk04, ptr, handle, a_out, a_entry, a_object, a_index, a_age, index, age, old: STANDIN GUESS(low)
// PlayerCharacter, Function7549e0, Slot00 to Slot6F, Slot70, TESForm, TESObjectREFR, droppedRefList, Function104cb90, Function104cd50, resolved, previous, node, a_obj, a1, a2, a3, a4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The part of a reference that handles count.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount() { _InterlockedIncrement(&refCount); }  // atomic: the count is shared across threads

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

// One place of the table that handles index.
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

// A counted pointer to a reference.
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

extern const unsigned int g_nullHandle219e55c;

// Names a placed object by its place in the handle table.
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

    // noinline: own body at 0x17ed00 (TESObjectREFR) and 0x2676c0 (Actor); the callers in the image call it out of line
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

private:
    static constexpr unsigned int kIndexMask = 0xFFFFF;
    static constexpr unsigned int kIndexShift = 11;
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

using ObjectRefHandle = BSPointerHandle<class TESObjectREFR>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<class TESObjectREFR>>;

class TESForm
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
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57();
    virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();

    std::uint8_t unk008[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The part of a placed reference that the functions here read.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void* Slot70();  // 380
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");

// One node of the dropped-reference list: the handle number and a pointer to the next node.
struct ListNode17f760
{
    ~ListNode17f760()
    {
        RemoveAll(nullptr, nullptr);
    }

    void RemoveAll(void (*a_delete)(ListNode17f760*, void*), void* a_data);  // callee at 0x17f760

    ObjectRefHandle item;   // 00
    ListNode17f760* next;   // 08
};
static_assert(sizeof(ListNode17f760) == 0x10, "ListNode17f760 size");
static_assert(offsetof(ListNode17f760, next) == 0x08, "ListNode17f760::next offset");

// Whether a reference list node holds no item and has no successor.
inline bool IsListNodeEmpty(const ListNode17f760& a_list)
{
    return a_list.next == nullptr && !a_list.item;
}

// Unlinks and deletes the first node that holds an item; the next node moves into the head node.
inline void RemoveListNode(ListNode17f760& a_list, const ObjectRefHandle& a_item)
{
    if (!IsListNodeEmpty(a_list)) {
        ListNode17f760* node = &a_list;
        ListNode17f760* previous = &a_list;
        while (node != nullptr) {
            if (node->item == a_item) {
                if (node == &a_list) {
                    if (a_list.next != nullptr) {
                        ListNode17f760* next = a_list.next;
                        a_list.next = next->next;
                        a_list.item = next->item;
                        next->next = nullptr;
                        delete next;
                    } else {
                        a_list.item = ObjectRefHandle(0);
                    }
                } else {
                    previous->next = node->next;
                    node->next = nullptr;
                    delete node;
                }
                break;
            }
            previous = node;
            node = node->next;
        }
    }
}

class PlayerCharacter
{
public:
    // Walks the dropped-reference list: a resolved reference with a scene node is touched and its entry removed; every
    // entry with a nonzero handle is removed, except a resolved reference without a scene node, which stays.
    void Function7549e0();

    std::uint8_t unknown00[0x608];  // 000
    ListNode17f760 droppedRefList;  // 608
};
static_assert(offsetof(PlayerCharacter, droppedRefList) == 0x608, "droppedRefList offset");

void SetMotionType(void* a_obj, std::uint32_t a_motionType, bool a_includeChildren, bool a_force, bool a_activate);  // callee at 0x104cb90
void RunCollisionCommandC(void* a_obj, bool a_option, bool a_intoChildren, bool a_force);                            // callee at 0x104cd50
