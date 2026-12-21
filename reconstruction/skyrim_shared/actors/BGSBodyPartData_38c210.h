// Source exposure: mixed (community declarations; a CrashLogger PDB name hint; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSBodyPart, parts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Func4: CRASHLOGGER_PDB(59818@2026.10.24); name hint for this function only, not evidence of identity
// BGSBodyPartData, Function38c210, Function38aca0, unk00: GUESS(low); placeholder names from the queue row
#pragma once

#include <cstddef>
#include <cstdint>

class BGSBodyPart
{
public:
    void Function38aca0(void* a_arg1, std::uint32_t a_arg2, void* a_arg3);
};

class BGSBodyPartData
{
public:
    void Function38c210(void* a_arg2, std::uint32_t a_arg3, void* a_arg4);

    std::uint64_t unk00;       // 00
    BGSBodyPart* parts[6];     // 08
};
static_assert(offsetof(BGSBodyPartData, parts) == 0x8, "BGSBodyPartData::parts offset");
static_assert(sizeof(BGSBodyPartData) == 0x38, "BGSBodyPartData size");
