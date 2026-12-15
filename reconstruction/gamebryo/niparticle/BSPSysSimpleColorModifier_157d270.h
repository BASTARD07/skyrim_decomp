// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysSimpleColorModifier: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
// ObjectBase157d270: GUESS(low) STANDIN; the direct base, whose constructor is out of line
// unk30, unk34, unk38, unk3C, unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C, unk60, unk78, unk79, unk10, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class ObjectBase157d270 : public NiObject
{
public:
    ObjectBase157d270();

    std::uint8_t unk10[0x20];  // 10
};

class BSPSysSimpleColorModifier : public ObjectBase157d270
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSPSysSimpleColorModifier()
    {
        unk30 = 0.0f;
        unk34 = 0.0f;
        unk38 = 0.0f;
        unk3C = 0.0f;
        unk40 = 0.0f;
        unk44 = 0.0f;
        unk48 = 0.0f;
        unk4C = 0.0f;
        unk50 = 0.0f;
        unk54 = 0.0f;
        unk58 = 0.0f;
        unk5C = 0.0f;
        unk78 = 0;
    }

    // Both build an empty object; that the stream loader uses them is a guess from the matched pair.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    float unk30;  // 30
    float unk34;  // 34
    float unk38;  // 38
    float unk3C;  // 3C
    float unk40;  // 40
    float unk44;  // 44
    float unk48;  // 48
    float unk4C;  // 4C
    float unk50;  // 50
    float unk54;  // 54
    float unk58;  // 58
    float unk5C;  // 5C
    std::uint8_t unk60[0x18];  // 60
    std::uint8_t unk78;  // 78
    std::uint8_t unk79[0x07];  // 79
};
static_assert(sizeof(BSPSysSimpleColorModifier) == 0x80, "the allocation size both factories request");
