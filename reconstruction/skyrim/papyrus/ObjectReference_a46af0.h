// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation through the merged unit; the pinned image listing).
// Code origin: the checks and the queueing follow the merged papyrus::ObjectReference::MoveTo (skyrim/papyrus/ObjectReference_a46420.cpp); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged header has both the name lookup and the world transform next to the types of DelayFunctor_a48340.h
// GetObjectByName, worldRotate, worldTranslate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the transform's members are written out here
// papyrus::ObjectReference::MoveToNode: GUESS(medium); after the message about a missing node
// MoveToNodeFunctor: GUESS(low) STANDIN; MoveToFunctor of the merged ObjectReference_a46420.h, declared again for its allocation; members, constructor and labels as there
// Function118990, kText19ab490, kText19ab4a0, kText19ab460, target, destination, offset, rotation, matchRotation, unk31, vm, a_dest, a_size, a_format, a_bytes: GUESS(low)
// BSFixedString, NiObjectNET, NiMatrix3, MoveToFunctor, NiPoint3 and what else the function uses: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "ObjectReference_a46420.h"
#include "bscore/BSFixedString.h"
#include "declarations/NiObjectNET.h"
#include "gamebryo/nimain/NiMatrix3_eddc30.h"

extern const char kText19ab460[];  // data at 0x19ab460
extern const char kText19ab490[];  // data at 0x19ab490
extern const char kText19ab4a0[];  // data at 0x19ab4a0

// noexcept: the exception data of 0xa46af0 has no state change at the call.
int Function118990(char* a_dest, std::size_t a_size, const char* a_format, ...) noexcept;  // callee at 0x118990

class NiAVObject : public NiObjectNET
{
public:
    virtual void        Unk_25();                                      // 25
    virtual void        Unk_26();                                      // 26
    virtual void        Unk_27();                                      // 27
    virtual void        Unk_28();                                      // 28
    virtual void        Unk_29();                                      // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A

    std::uint8_t unk30[0x4C];     // 30
    NiMatrix3    worldRotate;     // 7C
    NiPoint3     worldTranslate;  // A0
};
static_assert(offsetof(NiAVObject, worldRotate) == 0x7C, "NiAVObject::worldRotate offset");
static_assert(offsetof(NiAVObject, worldTranslate) == 0xA0, "NiAVObject::worldTranslate offset");

namespace SkyrimScript
{
    // MoveToFunctor again, with the same table and members; the target allocates it through 0x10b9f0 here, where the merged
    // MoveTo has the allocation inline, and takes the offset as one point. A derived class would set its table a second time.
    class MoveToNodeFunctor : public DelayFunctor
    {
    public:
        MoveToNodeFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_target, const ObjectRefHandle& a_destination, float a_x, float a_y, float a_z, const NiPoint3& a_rotation, bool a_matchRotation, bool a_unk31, VM* a_vm) :
            DelayFunctor(a_stackID), target(a_target), destination(a_destination), offset(a_x, a_y, a_z), rotation(a_rotation), matchRotation(a_matchRotation), unk31(a_unk31), vm(a_vm)
        {}

        static void* operator new(std::size_t a_bytes);  // callee at 0x10b9f0

        ObjectRefHandle     target;         // 10
        ObjectRefHandle     destination;    // 14
        NiPoint3            offset;         // 18
        NiPoint3            rotation;       // 24
        bool                matchRotation;  // 30
        bool                unk31;          // 31
        BSTSmartPointer<VM> vm;             // 38
    };
    static_assert(sizeof(MoveToNodeFunctor) == sizeof(MoveToFunctor), "MoveToNodeFunctor size");
}
