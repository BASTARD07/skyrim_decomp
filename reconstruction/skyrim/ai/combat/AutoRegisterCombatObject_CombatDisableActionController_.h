// Source exposure: mixed (community declarations; pinned image listing and RTTI).
// Code origin: original, from the pinned image listing and community declarations.
// Table owner at 0x1047920 is bhkWorldObject::RegisterStreamables (RTTI slot 26); the CrashLogger name is kept for the unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1047920 AutoRegisterCombatObject_CombatDisableActionController_::Func3
// AutoRegisterCombatObject_CombatDisableActionController_, AutoRegisterCombatObject_CombatDisableActionController_::Func3: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiObject::RegisterStreamables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorldObject, hkpCollidable, hkpShape, bhkShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// referencedObject, serializable, world: GUESS(low)
// collidable, shape, userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../../gamebryo/nimain/NiObject.h"

class hkpShape;
class bhkShape;

class hkpShape
{
public:
    std::uint8_t unk00[0x10];  // 00
    bhkShape*    userData;     // 10
};

class hkpCollidable
{
public:
    hkpShape* shape;  // 00
};

class hkpWorldObject
{
public:
    std::uint8_t  unk00[0x20];  // 00
    hkpCollidable collidable;   // 20
};

class bhkShape : public NiObject
{
};

class AutoRegisterCombatObject_CombatDisableActionController_ : public NiObject
{
public:
    bool Func3(NiStream& a_stream);  // compared: 0x1047920

    hkpWorldObject* referencedObject;  // 10
    void*           serializable;      // 18
    void*           world;             // 20
};
static_assert(sizeof(AutoRegisterCombatObject_CombatDisableActionController_) == 0x28, "registration object size");
static_assert(offsetof(AutoRegisterCombatObject_CombatDisableActionController_, referencedObject) == 0x10, "referencedObject offset");
