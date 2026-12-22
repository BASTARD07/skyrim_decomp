// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureUseIdleMarkerExecState: EXE_RTTI
// soundID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle, BSSoundHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this constructor needs is declared
// g_invalidHandle219e55c, _handle, g_float219e55c, unk08, unk0C, unk10, unk18, unk20, unk28: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// The shared empty handle.
extern const std::uint32_t g_invalidHandle219e55c;

// A reference handle that starts empty.
struct ObjectRefHandle
{
    ObjectRefHandle() : _handle(g_invalidHandle219e55c) {}

    std::uint32_t _handle;  // 00
};

// The number of a playing sound, -1 for none; only the number is declared.
struct BSSoundHandle
{
    BSSoundHandle() : soundID(static_cast<std::uint32_t>(-1)) {}

    std::uint32_t soundID;  // 00
};

extern float g_float219e55c;

class BGSProcedureUseIdleMarkerExecState
{
public:
    BGSProcedureUseIdleMarkerExecState();
    virtual ~BGSProcedureUseIdleMarkerExecState();

    std::uint8_t    unk08;  // 08
    ObjectRefHandle unk0C;  // 0C
    void*           unk10;  // 10
    BSSoundHandle   unk18;  // 18
    void*           unk20;  // 20
    std::uint8_t    unk28;  // 28
};
