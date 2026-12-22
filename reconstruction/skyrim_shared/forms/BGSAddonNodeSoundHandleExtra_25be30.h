// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiExtraData, BGSAddonNodeSoundHandleExtra: EXE_RTTI
// soundID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle, BSSoundHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this constructor needs is declared
// _handle, g_value31a5420, unk08, unk18, unk1C, unk20: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// A reference handle that starts empty.
struct ObjectRefHandle
{
    ObjectRefHandle() : _handle(0) {}

    std::uint32_t _handle;  // 00
};

// The number of a playing sound, -1 for none; only the number is declared.
struct BSSoundHandle
{
    BSSoundHandle() : soundID(static_cast<std::uint32_t>(-1)) {}

    std::uint32_t soundID;  // 00
};

extern void* g_value31a5420;

// The base; only what this constructor needs is declared.
class NiExtraData
{
public:
    NiExtraData(void* a_arg1);  // callee at 0xef9aa0
    virtual ~NiExtraData();

    std::uint8_t unk08[0x10];  // 08
};

class BGSAddonNodeSoundHandleExtra : public NiExtraData
{
public:
    BGSAddonNodeSoundHandleExtra();
    ~BGSAddonNodeSoundHandleExtra() override;

    BSSoundHandle   unk18;  // 18
    std::uint8_t    unk1C;  // 1C
    ObjectRefHandle unk20;  // 20
};
