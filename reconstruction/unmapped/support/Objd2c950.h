// Source exposure: mixed (pinned image listing and project headers).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObject, GASGlobalContext, GPtr, heap, get, GASStringContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// globalContext, stringManager, globalObject, GASObjectInterface_0A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASString, AddRef, Release: GUESS(low); via GASStringNode_d0aa20.h and GASValue.h
// GASValue: CRASHLOGGER_PDB(59818@2026.10.24)
// g_firstd2c950, g_secondd2c950, g_thirdd2c950, Globald2c950, owner, context, ClearFirstd2c950: GUESS(low) STANDIN
// table, ClearSecondd2c950, ClearThirdd2c950, Objd2c950, Functiond2c950, replace, Adopt: GUESS(low) STANDIN
// next, first, CreateConstString, second, third, value, FindMember: GUESS(low) STANDIN
// GASPropFlags, unk508, unk510, unk500, unk518: GUESS(low) STANDIN
#pragma once

#include "thirdparty/scaleform/GASValue.h"

extern const char g_firstd2c950[]; // 0x1a29230
extern const char g_secondd2c950[]; // 0x1a29240
extern const char g_thirdd2c950[]; // 0x1a2924c

// GASGlobalObject_d1c3d0.h uses an incompatible base and calls the owner GFxMovieRoot.
// Use the script context view here. Both store the constructor argument at 0x68.
struct Globald2c950 : GASObject
{
    explicit Globald2c950(GASGlobalContext* owner); // callee at 0xd1c3d0
    GASGlobalContext* context; // 68
};

// The context exposes the three opaque slots by address only.
void ClearFirstd2c950(std::uint64_t& table); // callee at 0xd1eb50
void ClearSecondd2c950(std::uint64_t& table); // callee at 0xd1eaa0
void ClearThirdd2c950(std::uint64_t& table); // callee at 0xd1ebe0

struct Objd2c950 : GASGlobalContext
{
    void Functiond2c950(bool replace);
};
