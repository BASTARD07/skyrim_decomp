// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// NiCollisionObject, NiCollisionObject::Function156af80, NiCollisionObject::~NiCollisionObject, NiCollisionObject::GetRTTI, NiCollisionObject::LoadBinary, NiCollisionObject::LinkObject, NiCollisionObject::RegisterStreamables, NiCollisionObject::SaveBinary, NiCollisionObject::IsEqual, NiCollisionObject::Unk_25, NiCollisionObject::Unk_26, NiCollisionObject::Unk_27, NiCollisionObject::Unk_28, NiCollisionObject::Unk_29: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiAVObject::collisionObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member the listing reads is declared
// unk10, RefCountOf, a_object: GUESS(low); the back pointer at 0x10 and the reference count at 0x8 are read from the listing
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiObject.h"

class NiAVObject;

class NiCollisionObject : public NiObject
{
public:
    virtual ~NiCollisionObject() = 0;  // 00
    virtual const NiRTTI* GetRTTI() const ;  // 02
    virtual void LoadBinary(NiStream& a_stream) ;  // 18
    virtual void LinkObject(NiStream& a_stream) ;  // 19
    virtual bool RegisterStreamables(NiStream& a_stream) ;  // 1A
    virtual void SaveBinary(NiStream& a_stream) ;  // 1B
    virtual bool IsEqual(NiObject* a_object) ;  // 1C
    virtual void Unk_25(NiAVObject* a_object);  // 25
    virtual void Unk_26(void) = 0;  // 26
    virtual void Unk_27(void) = 0;  // 27
    virtual void Unk_28(void);  // 28
    virtual void Unk_29(void);  // 29
    void Function156af80(NiAVObject* a_object);  // 0x156af80

    NiAVObject* unk10;  // 10
};
static_assert(sizeof(NiCollisionObject) == 0x18, "NiCollisionObject size");

// The scene object this collision object is attached to; only the collision slot the listing
// touches is declared, at the offset it reads.
class NiAVObject : public NiObject
{
public:
    std::uint8_t pad10[0x30];
    NiCollisionObject* collisionObject;  // 40
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "collision object offset");

// The reference count the shared base keeps at offset 8, which declarations/NiRefObject.h
// exposes as storage only.
inline volatile long& RefCountOf(NiObject* a_object)
{
    return *reinterpret_cast<volatile long*>(a_object->unknown08);
}
