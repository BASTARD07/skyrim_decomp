// Source exposure: mixed (community declarations, sibling headers and CrashLogger PDB names through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// Obj_999200, FixedString_999200, FormBase_999200, ExtraDataList_999200, DoorTeleportData_999200, Ref_999200, GetTeleportData_999200: GUESS(low) STANDIN
// BSHandleRefObject, NiPointer, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h (labelled there)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class FixedString_999200
{
public:
    FixedString_999200();                                           // compared callee: 0x20d030
    ~FixedString_999200();                                          // compared callee: 0x14c670
    void              Set(const char* a_text);                      // compared callee: 0x20d150
    FixedString_999200& Copy(const FixedString_999200& a_other);    // compared callee: 0xeb11e0
    std::uint32_t     GetLength() const;                            // compared callee: 0x20d280

    const char* data;  // 00
};
static_assert(sizeof(FixedString_999200) == 0x08, "FixedString_999200 size");

class DoorTeleportData_999200
{
public:
    const FixedString_999200& GetDestName() const;  // compared callee: 0x191910
};

struct ExtraDataList_999200
{
    const FixedString_999200& GetTeleportName() const;  // compared callee: 0x164ee0

    std::uint8_t gap00[8];  // 00
};

class FormBase_999200
{
public:
    virtual ~FormBase_999200();

    std::uint8_t gap08[0x18];  // 08
};
static_assert(sizeof(FormBase_999200) == 0x20, "FormBase_999200 size");

class Ref_999200 : public FormBase_999200, public BSHandleRefObject
{
public:
    std::uint8_t         gap30[0x40];  // 30
    ExtraDataList_999200 extraList;    // 70
};
static_assert(offsetof(Ref_999200, extraList) == 0x70, "Ref_999200::extraList offset");

DoorTeleportData_999200* GetTeleportData_999200(const Ref_999200* a_ref);  // compared callee: 0x301090

class Obj_999200
{
public:
    // Initializes the entry from a reference handle, flags, and optional override name (falling back to teleport destination names).
    Obj_999200(const BSPointerHandle<Ref_999200>& a_handle, std::uint32_t a_arg2, std::uint32_t a_arg3, const char* a_text);  // compared: 0x999200

    void*                       unk00;   // 00
    BSPointerHandle<Ref_999200> handle;  // 08
    FixedString_999200          name;    // 10
    std::uint32_t               unk18;   // 18
    std::uint32_t               unk1C;   // 1C
    std::uint32_t               unk20;   // 20
    void*                       unk28;   // 28
    bool                        unk30;   // 30
};
static_assert(offsetof(Obj_999200, handle) == 0x08, "Obj_999200::handle offset");
static_assert(offsetof(Obj_999200, name) == 0x10, "Obj_999200::name offset");
static_assert(offsetof(Obj_999200, unk18) == 0x18, "Obj_999200::unk18 offset");
static_assert(offsetof(Obj_999200, unk1C) == 0x1C, "Obj_999200::unk1C offset");
static_assert(offsetof(Obj_999200, unk20) == 0x20, "Obj_999200::unk20 offset");
static_assert(offsetof(Obj_999200, unk28) == 0x28, "Obj_999200::unk28 offset");
static_assert(offsetof(Obj_999200, unk30) == 0x30, "Obj_999200::unk30 offset");
