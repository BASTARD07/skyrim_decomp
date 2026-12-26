// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterWard, CombatController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatMagicCasterWard_834b30, CombatController_834b30, Form_834b30, Refr_834b30, TargetEntry_834b30, TargetArray_834b30, TargetHolder_834b30, RefPtr17ed00_834b30, Function834b30: GUESS(low) STANDIN
// unk00, unk08, unk14, unk30, targets50, data, size, handle14, VFunc478, slot01 to slot8E: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct Form_834b30
{
    virtual ~Form_834b30();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Form_834b30) == 0x20, "Form_834b30 size");

struct Refr_834b30 : Form_834b30, BSHandleRefObject
{
    virtual void slot01(); virtual void slot02(); virtual void slot03(); virtual void slot04(); virtual void slot05();
    virtual void slot06(); virtual void slot07(); virtual void slot08(); virtual void slot09();
    virtual void slot0A(); virtual void slot0B(); virtual void slot0C(); virtual void slot0D();
    virtual void slot0E(); virtual void slot0F(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot1A(); virtual void slot1B(); virtual void slot1C(); virtual void slot1D();
    virtual void slot1E(); virtual void slot1F(); virtual void slot20(); virtual void slot21();
    virtual void slot22(); virtual void slot23(); virtual void slot24(); virtual void slot25();
    virtual void slot26(); virtual void slot27(); virtual void slot28(); virtual void slot29();
    virtual void slot2A(); virtual void slot2B(); virtual void slot2C(); virtual void slot2D();
    virtual void slot2E(); virtual void slot2F(); virtual void slot30(); virtual void slot31();
    virtual void slot32(); virtual void slot33(); virtual void slot34(); virtual void slot35();
    virtual void slot36(); virtual void slot37(); virtual void slot38(); virtual void slot39();
    virtual void slot3A(); virtual void slot3B(); virtual void slot3C(); virtual void slot3D();
    virtual void slot3E(); virtual void slot3F(); virtual void slot40(); virtual void slot41();
    virtual void slot42(); virtual void slot43(); virtual void slot44(); virtual void slot45();
    virtual void slot46(); virtual void slot47(); virtual void slot48(); virtual void slot49();
    virtual void slot4A(); virtual void slot4B(); virtual void slot4C(); virtual void slot4D();
    virtual void slot4E(); virtual void slot4F(); virtual void slot50(); virtual void slot51();
    virtual void slot52(); virtual void slot53(); virtual void slot54(); virtual void slot55();
    virtual void slot56(); virtual void slot57(); virtual void slot58(); virtual void slot59();
    virtual void slot5A(); virtual void slot5B(); virtual void slot5C(); virtual void slot5D();
    virtual void slot5E(); virtual void slot5F(); virtual void slot60(); virtual void slot61();
    virtual void slot62(); virtual void slot63(); virtual void slot64(); virtual void slot65();
    virtual void slot66(); virtual void slot67(); virtual void slot68(); virtual void slot69();
    virtual void slot6A(); virtual void slot6B(); virtual void slot6C(); virtual void slot6D();
    virtual void slot6E(); virtual void slot6F(); virtual void slot70(); virtual void slot71();
    virtual void slot72(); virtual void slot73(); virtual void slot74(); virtual void slot75();
    virtual void slot76(); virtual void slot77(); virtual void slot78(); virtual void slot79();
    virtual void slot7A(); virtual void slot7B(); virtual void slot7C(); virtual void slot7D();
    virtual void slot7E(); virtual void slot7F(); virtual void slot80(); virtual void slot81();
    virtual void slot82(); virtual void slot83(); virtual void slot84(); virtual void slot85();
    virtual void slot86(); virtual void slot87(); virtual void slot88(); virtual void slot89();
    virtual void slot8A(); virtual void slot8B(); virtual void slot8C(); virtual void slot8D();
    virtual void slot8E();
    virtual void* VFunc478();  // 8F (0x478)
};

using RefPtr17ed00_834b30 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Refr_834b30>>;

struct TargetEntry_834b30
{
    std::uint8_t unk00[0x14];               // 00
    BSPointerHandle<Refr_834b30> handle14;  // 14
};
static_assert(offsetof(TargetEntry_834b30, handle14) == 0x14, "handle14 offset");

struct TargetArray_834b30
{
    TargetEntry_834b30** data;  // 00
    std::uint64_t unk08;        // 08
    std::uint32_t size;         // 10
};
static_assert(offsetof(TargetArray_834b30, size) == 0x10, "TargetArray_834b30::size offset");

struct TargetHolder_834b30
{
    std::uint8_t unk00[0x50];       // 00
    TargetArray_834b30 targets50;   // 50
};
static_assert(offsetof(TargetHolder_834b30, targets50) == 0x50, "targets50 offset");

struct CombatController_834b30
{
    std::uint8_t unk00[0x08];       // 00
    TargetHolder_834b30* unk08;     // 08
};
static_assert(offsetof(CombatController_834b30, unk08) == 0x08, "unk08 offset");

class CombatMagicCasterWard_834b30
{
public:
    bool Function834b30(CombatController_834b30* a_controller);  // compared: 0x834b30
};
