// Source exposure: mixed (local binary analysis of the pinned build; merged MIT header patterns as labelled below).
// Code origin: original reconstruction from the pinned image listing; scatter-table walk and reference-counted pointer adapted from skyrim_shared/world/CellReferenceTable_2ceac0.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, ConstIterator, Shim, BSHandleRefBase_2cdd80::IncRefCount, BSHandleRefBase_2cdd80::DecRefCount, RefPtr_2cdd80 from reconstruction/skyrim_shared/world/CellReferenceTable_2ceac0.h (MIT)
// Function2cdd80: GUESS(low)
// ForEachResult_2cdd80, BSHandleRefBase_2cdd80, RefPtr_2cdd80, FormBase_2cdd80, DoorForm_2cdd80, ObjRefData_2cdd80, ObjectRef_2cdd80, NavMeshObstacleMgr_2cdd80, g_navMeshObstacleMgr_2cdd80, RefTable_2cdd80, ObstacleRefVisitor_2cdd80: GUESS(low) STANDIN
// local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

enum class ForEachResult_2cdd80
{
    kStop = 0,
    kContinue = 1
};

class BSHandleRefBase_2cdd80
{
public:
    virtual ~BSHandleRefBase_2cdd80();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // the reference count is shared across threads
        _InterlockedIncrement(&refCount08);
    }

    void DecRefCount()
    {
        // the reference count is shared across threads
        if ((_InterlockedDecrement(&refCount08) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FFu;

    long          refCount08;
    std::uint32_t unk0C;
};
static_assert(offsetof(BSHandleRefBase_2cdd80, refCount08) == 0x08, "BSHandleRefBase_2cdd80::refCount08 offset");

template <class T>
class RefPtr_2cdd80
{
public:
    RefPtr_2cdd80(const RefPtr_2cdd80& a_rhs) : ptr(a_rhs.ptr)
    {
        ptr = Retain(a_rhs.ptr);
    }

    ~RefPtr_2cdd80()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    static T* Retain(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* ptr;
};

class FormBase_2cdd80
{
public:
    virtual ~FormBase_2cdd80();

    std::uint64_t unk08;
    std::uint32_t formFlags10;
    std::uint32_t formID14;
    std::uint16_t unk18;
    std::uint8_t  formType1A;
    std::uint8_t  unk1B;
};
static_assert(offsetof(FormBase_2cdd80, formType1A) == 0x1A, "FormBase_2cdd80::formType1A offset");
static_assert(sizeof(FormBase_2cdd80) == 0x20, "FormBase_2cdd80 size");

class DoorForm_2cdd80 : public FormBase_2cdd80
{
public:
    bool CheckDoorFlag() const;
};

struct ObjRefData_2cdd80
{
    FormBase_2cdd80* objectReference;
    std::uint64_t    unk08[3];
};

class ObjectRef_2cdd80 : public FormBase_2cdd80, public BSHandleRefBase_2cdd80
{
public:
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
    virtual bool IsObstacleVfunc1D();  // slot 0x1D (+0xE8)

    std::uint32_t GetDoorState();
    FormBase_2cdd80* GetBaseObject() const { return data40.objectReference; }

    std::uint8_t      unk30[0x10];
    ObjRefData_2cdd80 data40;
};
static_assert(offsetof(ObjectRef_2cdd80, refCount08) == 0x28, "ObjectRef_2cdd80::refCount08 offset");
static_assert(offsetof(ObjectRef_2cdd80, data40) == 0x40, "ObjectRef_2cdd80::data40 offset");

class NavMeshObstacleMgr_2cdd80
{
public:
    void RegisterObstacle(ObjectRef_2cdd80* a_ref);
    void UnregisterObstacle(ObjectRef_2cdd80* a_ref);
};

extern NavMeshObstacleMgr_2cdd80* g_navMeshObstacleMgr_2cdd80;

struct ObstacleRefVisitor_2cdd80
{
    ForEachResult_2cdd80 operator()(RefPtr_2cdd80<ObjectRef_2cdd80> a_ref) const
    {
        if (a_ref) {
            if (a_ref->IsObstacleVfunc1D()) {
                g_navMeshObstacleMgr_2cdd80->RegisterObstacle(a_ref.get());
            }
            if (a_ref->GetBaseObject()->formType1A == 0x1Du) {
                if (a_ref->GetDoorState() == 1u) {
                    if (!static_cast<DoorForm_2cdd80*>(a_ref->GetBaseObject())->CheckDoorFlag()) {
                        g_navMeshObstacleMgr_2cdd80->RegisterObstacle(a_ref.get());
                    }
                } else {
                    g_navMeshObstacleMgr_2cdd80->UnregisterObstacle(a_ref.get());
                }
            }
        }
        return ForEachResult_2cdd80::kContinue;
    }
};

class RefTable_2cdd80
{
public:
    struct Entry
    {
        RefPtr_2cdd80<ObjectRef_2cdd80> key;
        Entry*                          next;
    };
    static_assert(sizeof(Entry) == 0x10, "RefTable_2cdd80::Entry size");

    struct ConstIterator
    {
        ConstIterator() : current(nullptr), end(nullptr) {}
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        Entry*       current;
        const Entry* end;
    };

    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool   occupied = false;
        Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        Entry*        start = entries20;
        if (start) {
            const Entry* last = start + capacity04;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    ConstIterator EndImpl() const
    {
        if (Entry* start = entries20) {
            Entry* last = start + capacity04;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

    template <class Visitor>
    class Shim
    {
    public:
        explicit Shim(Visitor& a_visit) : visit(a_visit) {}

        ForEachResult_2cdd80 operator()(const RefPtr_2cdd80<ObjectRef_2cdd80>& a_ref) { return visit(a_ref); }

    private:
        Visitor& visit;
    };

    std::uint32_t unk00;
    std::uint32_t capacity04;
    std::uint32_t unk08;
    std::uint32_t unk0C;
    std::uint64_t unk10;
    std::uint64_t unk18;
    Entry*        entries20;
};
static_assert(offsetof(RefTable_2cdd80, capacity04) == 0x04, "RefTable_2cdd80::capacity04 offset");
static_assert(offsetof(RefTable_2cdd80, entries20) == 0x20, "RefTable_2cdd80::entries20 offset");
static_assert(sizeof(RefTable_2cdd80) == 0x28, "RefTable_2cdd80 size");

ForEachResult_2cdd80 Function2cdd80(
    const RefTable_2cdd80*                               a_table,
    RefTable_2cdd80::Shim<ObstacleRefVisitor_2cdd80>&    a_visit);  // compared: 0x2cdd80
