// Source exposure: mixed (community declarations through BSHandleRefObject.h; merged table-walk unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSHandleRefObject from skyrim_shared/refs/BSHandleRefObject.h; Begin and End follow unmapped/support/FreeFunction_297790.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function2cdee0, BaseForm_2cdee0, UpdateData_2cdee0, Node_2cdee0, FormBase_2cdee0, Ref_2cdee0, RefPtr_2cdee0, Entry_2cdee0, Visitor_2cdee0, Table_2cdee0, CheckRef_2e4a20, Acquire, Iterator, FindUsed, Begin, End: GUESS(low)
// BSHandleRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/refs/BSHandleRefObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSHandleRefObject.h"

struct BaseForm_2cdee0
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType1A;   // 1A
};
static_assert(offsetof(BaseForm_2cdee0, formType1A) == 0x1A, "formType1A offset");

struct UpdateData_2cdee0
{
    float         time00;   // 00
    std::uint32_t flags04;  // 04
};
static_assert(sizeof(UpdateData_2cdee0) == 0x08, "UpdateData_2cdee0 size");

struct Node_2cdee0
{
    virtual ~Node_2cdee0();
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
    virtual void Process160(UpdateData_2cdee0* a_data, std::uint32_t a_flag);  // +0x160 (slot 44)
};

struct FormBase_2cdee0
{
    virtual ~FormBase_2cdee0();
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
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual Node_2cdee0* GetNode380();  // +0x380 (slot 112)

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_2cdee0) == 0x20, "FormBase_2cdee0 size");

struct Ref_2cdee0 : FormBase_2cdee0, BSHandleRefObject
{
    std::uint8_t     unk30[0x10];  // 30
    BaseForm_2cdee0* baseForm40;   // 40
};
static_assert(offsetof(Ref_2cdee0, baseForm40) == 0x40, "baseForm40 offset");

struct RefPtr_2cdee0
{
    static Ref_2cdee0* Acquire(Ref_2cdee0* a_ptr)
    {
        if (a_ptr != nullptr) {
            a_ptr->IncRefCount();
        }
        return a_ptr;
    }

    RefPtr_2cdee0(const RefPtr_2cdee0& a_rhs)
        : ptr00(a_rhs.ptr00)
    {
        ptr00 = Acquire(ptr00);
    }

    ~RefPtr_2cdee0()
    {
        if (ptr00 != nullptr) {
            ptr00->DecRefCount();
        }
    }

    Ref_2cdee0* ptr00;  // 00
};
static_assert(sizeof(RefPtr_2cdee0) == 0x08, "RefPtr_2cdee0 size");

struct Entry_2cdee0
{
    RefPtr_2cdee0 value00;  // 00
    Entry_2cdee0* next08;   // 08
};
static_assert(sizeof(Entry_2cdee0) == 0x10, "Entry_2cdee0 size");
static_assert(offsetof(Entry_2cdee0, next08) == 0x08, "next08 offset");

bool CheckRef_2e4a20(Ref_2cdee0* a_ref);

struct Visitor_2cdee0
{
    void operator()(RefPtr_2cdee0 a_ref) const
    {
        if (a_ref.ptr00 != nullptr && !CheckRef_2e4a20(a_ref.ptr00)) {
            if (a_ref.ptr00->baseForm40->formType1A == 0x26u) {
                if (a_ref.ptr00->GetNode380() != nullptr) {
                    Node_2cdee0* const node = a_ref.ptr00->GetNode380();
                    UpdateData_2cdee0  data{ 0.0f, 0u };
                    node->Process160(&data, 0u);
                }
            }
        }
    }
};

struct Table_2cdee0
{
    struct Iterator
    {
        Iterator()
            : cur(nullptr)
            , end(nullptr)
        {
        }

        Iterator(Entry_2cdee0* a_cur, Entry_2cdee0* a_end)
            : cur(a_cur)
            , end(a_end)
        {
        }

        bool operator!=(const Iterator& a_rhs) const
        {
            return cur != a_rhs.cur;
        }

        Iterator& operator++()
        {
            do {
                ++cur;
            } while (cur < end && cur->next08 == nullptr);
            return *this;
        }

        Entry_2cdee0* cur;
        Entry_2cdee0* end;
    };

    static Entry_2cdee0* FindUsed(Entry_2cdee0* a_first, Entry_2cdee0* a_last)
    {
        bool          found = false;
        Entry_2cdee0* entry = a_first;
        while (!found && entry < a_last) {
            if (entry->next08 != nullptr) {
                found = true;
            } else {
                ++entry;
            }
        }
        return entry;
    }

    Iterator Begin() const
    {
        Iterator      it;
        Entry_2cdee0* start = entries20;
        if (start != nullptr) {
            Entry_2cdee0* const last = start + capacity04;
            it = Iterator(FindUsed(start, last), last);
        }
        return it;
    }

    Iterator End() const
    {
        if (Entry_2cdee0* start = entries20) {
            Entry_2cdee0* const last = start + capacity04;
            return Iterator(last, last);
        }
        return Iterator();
    }

    std::uint32_t unk00;       // 00
    std::uint32_t capacity04;  // 04
    std::uint8_t  unk08[0x18]; // 08
    Entry_2cdee0* entries20;   // 20
};
static_assert(offsetof(Table_2cdee0, capacity04) == 0x04, "capacity04 offset");
static_assert(offsetof(Table_2cdee0, entries20) == 0x20, "entries20 offset");

std::uint32_t Function2cdee0(Table_2cdee0* a_table, Visitor_2cdee0& a_visitor);  // compared: 0x2cdee0
