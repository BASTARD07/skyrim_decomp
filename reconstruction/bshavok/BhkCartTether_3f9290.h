// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BhkCartTether::unk08, BhkCartTether::unk10, BhkCartTether::unk18, BhkCartTether::unk28, BhkCartTether::unk30: GUESS(low); offsets from the image, purposes unknown
// Object10: GUESS(low) STANDIN
// bhkNiCollisionObject, bhkCollisionObject, BhkCartTether: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BhkCartTether: EXE_RTTI; the RTTI name is bhkCartTether, capitalised as the file name must be
// Object10::Function104ca70: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryContextScope.h"
#include "gamebryo/nimain/NiPointer.h"

class Object10
{
public:
    void Function104ca70(bool, bool);  // callee at 0x104ca70
};

class bhkNiCollisionObject
{
public:
    virtual ~bhkNiCollisionObject();  // callee at 0x106ae50
};

class bhkCollisionObject : public bhkNiCollisionObject
{
public:
    virtual ~bhkCollisionObject() = default;
};

class BhkCartTether : public bhkCollisionObject
{
public:
    virtual ~BhkCartTether();

    std::uint8_t unk08[0x8];  // 08
    Object10* unk10;  // 10
    std::uint8_t unk18[0x10];  // 18
    NiPointer<NiRefObject> unk28;  // 28
    std::uint8_t unk30[0x8];  // 30
};
static_assert(sizeof(BhkCartTether) == 0x38, "the size the deleting destructor frees");
