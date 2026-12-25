// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandleSmartPointer, FormBase_7811d0, ActorObject_7811d0, HandleArray_7811d0, HandleOwner_7811d0, Function7811d0, IsAlarmed, HasFlagBit: GUESS(low)
#pragma once

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cstddef>
#include <cstdint>

class FormBase_7811d0
{
public:
    virtual ~FormBase_7811d0();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(FormBase_7811d0) == 0x20, "FormBase_7811d0 size");

class ActorObject_7811d0 : public FormBase_7811d0, public BSHandleRefObject
{
public:
    bool IsAlarmed();  // callee: 0x681d60

    inline bool HasFlagBit(std::uint32_t a_bit) const
    {
        return ((flagsE8 >> a_bit) & 1u) != 0;
    }

    std::uint8_t  unk30[0xB8];
    std::uint32_t flagsE8;
};
static_assert(offsetof(ActorObject_7811d0, flagsE8) == 0xE8, "ActorObject_7811d0::flagsE8");

struct HandleArray_7811d0
{
    void*         dataPtr;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;

    inline const BSPointerHandle<ActorObject_7811d0>* data() const
    {
        return static_cast<const BSPointerHandle<ActorObject_7811d0>*>(dataPtr);
    }

    inline const BSPointerHandle<ActorObject_7811d0>& operator[](std::uint32_t a_pos) const
    {
        return data()[a_pos];
    }
};
static_assert(offsetof(HandleArray_7811d0, size) == 0x10, "HandleArray_7811d0::size");

struct HandleOwner_7811d0
{
    std::uint8_t       unk00[0x90];
    HandleArray_7811d0* handleLists[4];
};
static_assert(offsetof(HandleOwner_7811d0, handleLists) == 0x90, "HandleOwner_7811d0::handleLists");

bool Function7811d0(HandleOwner_7811d0* a_owner);  // compared: 0x7811d0
