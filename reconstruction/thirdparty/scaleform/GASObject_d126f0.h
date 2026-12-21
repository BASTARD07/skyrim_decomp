// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original
// GASObject, GASObject::Functiond126f0, GASObjectBase, GASObjectBase::pad08: GUESS(low)
// GASObjectInterface, GASObjectInterface::Slot1, GASObjectInterface::Slot2, GASObjectInterface::Slot3, GASObjectInterface::Slot4: GUESS(low)
// GASObjectInterface::Slot5, GASObjectInterface::Slot6, GASObjectInterface::Slot7, GASObjectInterface::Slot8, GASObjectInterface::FindMember: GUESS(low)
// GASObjectInterface::pad08, GASObjectInterface::proto, cur, arg1, arg2, flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GASObject;

class GASObjectBase
{
public:
    virtual ~GASObjectBase();

    std::uint8_t pad08[0x18];
};
static_assert(sizeof(GASObjectBase) == 0x20, "GASObjectBase size");

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual bool FindMember(void* arg1, void* arg2, int flag);

    std::uint8_t pad08[0x08];
    GASObject*   proto;
};
static_assert(offsetof(GASObjectInterface, proto) == 0x10, "proto offset");

class GASObject : public GASObjectBase, public GASObjectInterface
{
public:
    static GASObject* Functiond126f0(GASObjectInterface* cur, void* arg1, void* arg2);
};
