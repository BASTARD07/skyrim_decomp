// Source exposure: mixed (the pinned image listing and its run-time type information; the class layout of the merged hkbAttachmentModifier_b05560.h; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbAttachmentModifier, hkbBindable, hkbNode, hkbModifier, hkReferencedObject: EXE_RTTI STANDIN; the merged hkReferencedObject_af3a50.h gives the bases without the destructors that run here
// userData, name, id, cloneState, enable, payload, sendToAttacherOnAttach, sendToAttacheeOnAttach, sendToAttacherOnDetach, sendToAttacheeOnDetach, attachmentSetup, attacherHandle, attacheeHandle, attacheeLayer, attacheeRB, oldMotionType, oldFilterInfo, attachment: OBSERVED; the member names of the image's class descriptions, as in hkbAttachmentModifier_b05560.h
// hkStringPtr, hkStringPtr::data, hkRefPtr, hkRefPtr::ptr, hkbEventProperty, RemoveReference: GUESS(low)
// hkbBindable::unk08: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_8_o2.cpp:97 resembles hkRefPtr::~hkRefPtr (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class hkReferencedObject
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

struct hkStringPtr
{
    ~hkStringPtr();  // callee at 0xaa77d0

    const char* data;  // 00
};

// Holds one reference to an object.
template <class T>
struct hkRefPtr
{
    ~hkRefPtr()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    T* ptr;  // 00
};

struct hkbEventProperty
{
    std::int32_t                 id;       // 00
    hkRefPtr<hkReferencedObject> payload;  // 08
};
static_assert(sizeof(hkbEventProperty) == 0x10, "hkbEventProperty size");

class hkbBindable
{
public:
    virtual ~hkbBindable();  // callee at 0xad1a70

    std::uint8_t unk08[0x28];  // 08
};

class hkbNode : public hkbBindable
{
public:
    std::uint64_t userData;    // 30
    hkStringPtr   name;        // 38
    std::int16_t  id;          // 40
    std::int8_t   cloneState;  // 42
};

class hkbModifier : public hkbNode
{
public:
    bool enable;  // 48
};
static_assert(sizeof(hkbModifier) == 0x50, "hkbModifier size");

// Attaches one object to another. The destructor (compared: 0xae0230) is implicit: a declared one stores the table of this
// class first, which the image does not do.
class hkbAttachmentModifier : public hkbModifier
{
public:
    // Defined empty only so that the compiler makes the destructor; not compared.
    hkbAttachmentModifier();

    hkbEventProperty             sendToAttacherOnAttach;  // 50
    hkbEventProperty             sendToAttacheeOnAttach;  // 60
    hkbEventProperty             sendToAttacherOnDetach;  // 70
    hkbEventProperty             sendToAttacheeOnDetach;  // 80
    hkRefPtr<hkReferencedObject> attachmentSetup;         // 90
    hkReferencedObject*          attacherHandle;          // 98; the destructor does not release the two handles
    hkReferencedObject*          attacheeHandle;          // A0
    std::int32_t                 attacheeLayer;           // A8
    hkReferencedObject*          attacheeRB;              // B0
    bool                         oldMotionType;           // B8
    std::int32_t                 oldFilterInfo;           // BC
    void*                        attachment;              // C0
};
static_assert(sizeof(hkbAttachmentModifier) == 0xC8, "hkbAttachmentModifier size");
