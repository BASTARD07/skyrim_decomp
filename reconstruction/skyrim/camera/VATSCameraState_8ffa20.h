// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCameraState, VATSCameraState: EXE_RTTI
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this constructor needs is declared
// _handle, g_float20ccc28, g_float20ccc2c, g_float20ccc30, unk08, unk10, unk18, unk20, unk24, unk28, unk2C, unk30, unk34: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// A reference handle that starts empty.
struct ObjectRefHandle
{
    ObjectRefHandle() : _handle(0) {}

    std::uint32_t _handle;  // 00
};

extern float g_float20ccc28;
extern float g_float20ccc2c;
extern float g_float20ccc30;

class TESCameraState
{
public:
    TESCameraState(void* a_arg1, std::uint32_t a_arg2) :
        unk10(a_arg1),
        unk18(a_arg2)
    {}
    virtual ~TESCameraState();

    ObjectRefHandle unk08;  // 08
    void*           unk10;  // 10
    std::uint32_t   unk18;  // 18
};

class VATSCameraState : public TESCameraState
{
public:
    VATSCameraState(void* a_arg1, std::uint32_t a_arg2);
    ~VATSCameraState() override;

    float           unk20;  // 20
    float           unk24;  // 24
    float           unk28;  // 28
    ObjectRefHandle unk2C;  // 2C
    ObjectRefHandle unk30;  // 30
    ObjectRefHandle unk34;  // 34
};
