// Source exposure: mixed (community declarations; CrashLogger PDB size; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm, TESForm::AddChange, BSHandleRefObject, ExtraDataList, DoorTeleportData, TESObjectREFR::extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetTeleportData: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ObjectRefHandle, kNullHandle: STANDIN GUESS(low)
// TESObjectREFR size and the function boundary: CRASHLOGGER_PDB(59818@2026.10.24)
// DoorTeleportData::linkedDoor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function3009b0, TESObjectREFR::ResetExtraState, Slot00 to Slot09, formPad, refPad, ExtraDataList::Function15fda0, ExtraDataList::Function15fed0, ExtraDataList::Function15ffd0, DoorTeleportData::GetLinkedDoor, ObjectRefPointer3009b0, door, a_handle: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct DoorTeleportData;
class TESObjectREFR;

extern std::uint32_t kNullHandle;

class ExtraDataList
{
public:
    void Function15fda0(bool value);
    void Function15fed0(bool value);
    void Function15ffd0(std::int32_t value);
    DoorTeleportData* GetTeleportData() const;
};

// A reference handle that resolves to a smart pointer.
class ObjectRefHandle : public BSPointerHandle<TESObjectREFR>
{
public:
    ObjectRefHandle() { handle = kNullHandle; }
};

// A smart pointer resolved from a reference handle when it is made.
class ObjectRefPointer3009b0 : public NiPointer<TESObjectREFR>
{
public:
    explicit ObjectRefPointer3009b0(const ObjectRefHandle& a_handle)
    {
        BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(a_handle, *this);
    }
};

struct DoorTeleportData
{
    // noinline: 0x304ae0; the image calls it out of line, and the caller keeps the output in a register after it
    __declspec(noinline) void GetLinkedDoor(NiPointer<TESObjectREFR>& a_out) const
    {
        BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(linkedDoor, a_out);
    }

    // 00
    ObjectRefHandle linkedDoor;
};

class TESForm
{
public:
    virtual ~TESForm();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    // 0A
    virtual void AddChange(std::uint32_t changeFlags);

    std::uint8_t formPad[0x18];
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Clears three extra-data states and marks the reference changed.
    void ResetExtraState()
    {
        extraList.Function15fda0(false);
        extraList.Function15fed0(false);
        extraList.Function15ffd0(-1);
        AddChange(0x40);
    }

    void Function3009b0();

    std::uint8_t refPad[0x40];
    // 70
    ExtraDataList extraList;
};
