// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESForm, TESObjectREFR, TESBoundObject: EXE_RTTI STANDIN
// Function45e820, LoadBuf_45e820, ChildState_45e820, Factory_45e820, FactoryManager_45e820, ExecState_45e820, LookupFormByID_45e820, CreateRefHandle_45e820, GetFactoryManager_45e820, g_nullHandle_45e820, g_childType_45e820, LoadDataEndian, ReadFormID, Create, Load, GetFactory, unk08, handleRefCount, unk00, field08, handle0C, field10, target18, child20, a_dest, a_size, a_elementSize, a_outFormID, a_formID, a_outHandle, a_refr, a_type, a_buf, a_context, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LoadBuf_45e820
{
    void LoadDataEndian(void* a_dest, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70
    void ReadFormID(std::uint32_t* a_outFormID);                                           // callee at 0x637ab0
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
};

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t unk08[0x20];      // 08
    std::uint32_t handleRefCount;  // 28
};
static_assert(offsetof(TESObjectREFR, handleRefCount) == 0x28, "TESObjectREFR::handleRefCount offset");

class TESBoundObject : public TESForm
{
};

struct ChildState_45e820
{
    virtual ~ChildState_45e820();                                  // 00
    virtual void Slot01();                                         // 08
    virtual void Slot02();                                         // 10
    virtual void Slot03();                                         // 18
    virtual void Slot04();                                         // 20
    virtual void Slot05();                                         // 28
    virtual void Slot06();                                         // 30
    virtual void Load(LoadBuf_45e820* a_buf, void* a_context);     // 38
};

struct Factory_45e820
{
    virtual ~Factory_45e820();            // 00
    virtual ChildState_45e820* Create();  // 08
};

struct FactoryManager_45e820
{
    Factory_45e820* GetFactory(const std::uint64_t& a_type);  // callee at 0x45d070
};

struct ExecState_45e820
{
    std::uint64_t unk00;          // 00
    std::uint32_t field08;        // 08
    std::uint32_t handle0C;       // 0C
    std::uint32_t field10;        // 10
    TESBoundObject* target18;     // 18
    ChildState_45e820* child20;   // 20
};
static_assert(offsetof(ExecState_45e820, field08) == 0x08, "ExecState_45e820::field08 offset");
static_assert(offsetof(ExecState_45e820, handle0C) == 0x0C, "ExecState_45e820::handle0C offset");
static_assert(offsetof(ExecState_45e820, field10) == 0x10, "ExecState_45e820::field10 offset");
static_assert(offsetof(ExecState_45e820, target18) == 0x18, "ExecState_45e820::target18 offset");
static_assert(offsetof(ExecState_45e820, child20) == 0x20, "ExecState_45e820::child20 offset");

extern const std::uint32_t g_nullHandle_45e820;  // data at 0x219e55c
extern const std::uint64_t g_childType_45e820;   // data at 0x31ec6a0

TESForm* LookupFormByID_45e820(std::uint32_t a_formID);                              // callee at 0x1e5860
void CreateRefHandle_45e820(std::uint32_t* a_outHandle, TESObjectREFR* a_refr);      // callee at 0x17e640
FactoryManager_45e820* GetFactoryManager_45e820();                                   // callee at 0x45adc0

void Function45e820(ExecState_45e820* a_self, LoadBuf_45e820* a_buf, void* a_context);  // compared: 0x45e820
