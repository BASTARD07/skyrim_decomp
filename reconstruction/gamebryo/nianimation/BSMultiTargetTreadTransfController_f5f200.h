// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiTargetTreadTransfController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiTargetTreadTransfController::GuaranteeTimeRange: CRASHLOGGER_PDB(59818@2026.10.24); BSMultiTargetTreadTransfController::GuaranteeTimeRange_140CCEA40
// TreadTransfTarget: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TreadTransfTarget
{
public:
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void Slot50();
    virtual void Slot58();
    virtual void Slot60();
    virtual void Slot68();
    virtual void Slot70();
    virtual void Slot78();
    virtual void Slot80();
    virtual void Slot88();
    virtual void Slot90();
    virtual void Slot98();
    virtual void SlotA0();
    virtual void SlotA8();
    virtual void SlotB0();
    virtual void SlotB8();
    virtual void SlotC0();
    virtual void SlotC8();
    virtual void SlotD0();
    virtual void SlotD8();
    virtual void SlotE0();
    virtual void SlotE8();
    virtual void SlotF0();
    virtual void SlotF8();
    virtual void Slot100();
    virtual void Slot108();
    virtual void Slot110();
    virtual void Slot118();
    virtual void Slot120();
    virtual void Slot128();
    virtual void Slot130();
    virtual void Slot138();
    virtual void Slot140();
    virtual void Slot148();
    virtual void Slot150();
    virtual void Slot158();
    virtual void Slot160();
    virtual void Slot168();
    virtual void Slot170();
    virtual void Slot178();
    virtual void Slot180();
    virtual void Slot188();
    virtual void Slot190();
    virtual void GuaranteeTimeRange(float a_startTime, float a_endTime);

    std::uint8_t pad08[0x48];
};
static_assert(sizeof(TreadTransfTarget) == 0x50, "layout");

class BSMultiTargetTreadTransfController
{
public:
    void GuaranteeTimeRange(float a_startTime, float a_endTime);  // compared: 0xf5f200

    std::uint8_t pad00[0x48];
    TreadTransfTarget* targets;  // +0x48
    std::uint16_t numTargets;    // +0x50
};
static_assert(offsetof(BSMultiTargetTreadTransfController, targets) == 0x48, "layout");
static_assert(offsetof(BSMultiTargetTreadTransfController, numTargets) == 0x50, "layout");
