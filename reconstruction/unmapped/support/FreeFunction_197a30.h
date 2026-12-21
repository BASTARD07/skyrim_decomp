// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Function197a30, Ref197a30, Obj197a30, Functioneeae90, Function197aa0, g_extraDataName, unk00, unk10, unk18, data: GUESS(low)
// BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString197a30: GUESS(low)
#pragma once

#include "skyrim_shared/world/FlagWord.h"

#include <cstdint>
#include <cstddef>

struct BSFixedString197a30
{
    const char* data;  // 00
};

class Obj197a30
{
public:
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t unk18;        // 18
};
static_assert(offsetof(Obj197a30, unk18) == 0x18, "Obj197a30::unk18 offset");

class Ref197a30
{
public:
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t unk10;        // 10
};
static_assert(offsetof(Ref197a30, unk10) == 0x10, "Ref197a30::unk10 offset");

class NiAVObject;
extern BSFixedString197a30 g_extraDataName;

Obj197a30* Functioneeae90(NiAVObject* a_obj, const BSFixedString197a30* a_name);
void Function197aa0(void* a_ctx, NiAVObject* a_obj);
void Function197a30(void* a_ctx, Ref197a30* a_ref, NiAVObject* a_obj);
