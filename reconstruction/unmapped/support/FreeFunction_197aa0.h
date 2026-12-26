// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function197aa0, Rtti_197aa0, g_nodeRtti_197aa0, ModelPath_197aa0, FormBase_197aa0, Form_197aa0, DataHandler_197aa0, g_dataHandler_197aa0, RequestParams_197aa0, ModelEntry_197aa0, ModelQueue_197aa0, ModelDB_197aa0, g_modelDB_197aa0, ModelHandle_197aa0, Demand_fc8fe0, Child_197aa0, Node_197aa0, IsKindOf, GetModelPath, LookupForm_1ba9d0, Enqueue_19d710, Enqueue, GetRTTI, AsNode, Slot0, Slot1, Slot2, Slot3, name00, parent08, unk00, unk08, unk38, flags7A, u00, u04, b08, b09, b0A, b0B, state0C, count30, queue1F8, entry00, children118, unk120, childCount122, unk124, formId12C, a_rtti, a_target, a_formId, a_entry, a_count, a_path, a_out, a_params, a_self, a_node: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Rtti_197aa0
{
    static bool IsKindOf(const Rtti_197aa0* a_rtti, const Rtti_197aa0* a_target)
    {
        while (a_rtti != nullptr) {
            if (a_rtti == a_target) {
                return true;
            }
            a_rtti = a_rtti->parent08;
        }
        return false;
    }

    const char*        name00;    // 00
    const Rtti_197aa0* parent08;  // 08
};

extern const Rtti_197aa0 g_nodeRtti_197aa0;  // global at 0x3327880

struct ModelPath_197aa0
{
    virtual void        Slot0() = 0;
    virtual void        Slot1() = 0;
    virtual void        Slot2() = 0;
    virtual void        Slot3() = 0;
    virtual const char* GetModelPath() = 0;  // +0x20
};

struct FormBase_197aa0
{
    virtual ~FormBase_197aa0() = default;

    std::uint8_t unk08[0x28];  // 08..2F
};
static_assert(sizeof(FormBase_197aa0) == 0x30, "FormBase_197aa0 size");

struct Form_197aa0 : FormBase_197aa0, ModelPath_197aa0
{
    std::uint8_t unk38[0x42];  // 38..79
    std::uint8_t flags7A;      // 7A
};
static_assert(offsetof(Form_197aa0, flags7A) == 0x7A, "Form_197aa0::flags7A offset");

struct DataHandler_197aa0
{
    Form_197aa0* LookupForm_1ba9d0(std::uint32_t a_formId);  // callee at 0x1ba9d0
};

extern DataHandler_197aa0* g_dataHandler_197aa0;  // global at 0x219DED8

struct RequestParams_197aa0
{
    std::uint32_t u00;  // 00
    std::uint32_t u04;  // 04
    std::uint8_t  b08;  // 08
    std::uint8_t  b09;  // 09
    std::uint8_t  b0A;  // 0A
    std::uint8_t  b0B;  // 0B
};
static_assert(sizeof(RequestParams_197aa0) == 0x0C, "RequestParams_197aa0 size");

struct ModelEntry_197aa0
{
    std::uint64_t unk00;    // 00
    std::uint32_t unk08;    // 08
    // volatile: entry reference count and state bits are updated atomically across threads
    volatile long state0C;  // 0C
};
static_assert(offsetof(ModelEntry_197aa0, state0C) == 0x0C, "ModelEntry_197aa0::state0C offset");

struct ModelQueue_197aa0
{
    // noexcept: the compared exception data opens no unwind state around this call
    void Enqueue_19d710(ModelEntry_197aa0* a_entry, std::uint32_t a_count) noexcept;  // callee at 0x19d710

    void Enqueue(ModelEntry_197aa0* a_entry) { Enqueue_19d710(a_entry, count30 + 1u); }

    std::uint8_t  unk00[0x30];  // 00..2F
    std::uint32_t count30;      // 30
};
static_assert(offsetof(ModelQueue_197aa0, count30) == 0x30, "ModelQueue_197aa0::count30 offset");

struct ModelDB_197aa0
{
    std::uint8_t      unk00[0x1F8];  // 000..1F7
    ModelQueue_197aa0 queue1F8;      // 1F8
};
static_assert(offsetof(ModelDB_197aa0, queue1F8) == 0x1F8, "ModelDB_197aa0::queue1F8 offset");

extern ModelDB_197aa0* g_modelDB_197aa0;  // global at 0x219DEE8

struct ModelHandle_197aa0
{
    ModelHandle_197aa0() :
        entry00(nullptr)
    {}

    ~ModelHandle_197aa0()
    {
        ModelEntry_197aa0* const held = entry00;
        if (held == nullptr) {
            return;
        }
        ModelDB_197aa0* const db = g_modelDB_197aa0;
        long                  current = held->state0C;
        bool                  done;
        do {
            const long expected = current;
            if (expected == 0x30000001) {
                // atomic: transitions the entry state word when dropping the final loaded reference
                current = _InterlockedCompareExchange(&held->state0C, 0x40000000, expected);
                if (current == expected) {
                    db->queue1F8.Enqueue(held);
                    return;
                }
                done = false;
            } else {
                // atomic: decrements the shared entry reference count
                current = _InterlockedCompareExchange(&held->state0C, expected - 1, expected);
                done = (current == expected);
            }
        } while (!done);
    }

    ModelEntry_197aa0* entry00;  // 00
};

void Demand_fc8fe0(const char* a_path, ModelHandle_197aa0* a_out, const RequestParams_197aa0* a_params);  // callee at 0xfc8fe0

struct Node_197aa0;

struct Child_197aa0
{
    virtual void               Slot0() = 0;
    virtual void               Slot1() = 0;
    virtual const Rtti_197aa0* GetRTTI() const = 0;  // +0x10
    virtual Node_197aa0*       AsNode() = 0;         // +0x18
};

struct Node_197aa0 : Child_197aa0
{
    std::uint8_t   unk08[0x110];   // 008..117
    Child_197aa0** children118;    // 118
    std::uint16_t  unk120;         // 120
    std::uint16_t  childCount122;  // 122
    std::uint8_t   unk124[0x08];   // 124..12B
    std::uint32_t  formId12C;      // 12C
};
static_assert(offsetof(Node_197aa0, children118) == 0x118, "Node_197aa0::children118 offset");
static_assert(offsetof(Node_197aa0, childCount122) == 0x122, "Node_197aa0::childCount122 offset");
static_assert(offsetof(Node_197aa0, formId12C) == 0x12C, "Node_197aa0::formId12C offset");

void Function197aa0(void* a_self, Node_197aa0* a_node);  // compared: 0x197aa0
