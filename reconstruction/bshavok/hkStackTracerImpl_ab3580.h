// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStackTracerImpl, Close, library, otherLibrary, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk68: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(void* a_library);
struct hkStackTracerImpl
{
    void Close();
    void* library;                             // 00
    void* otherLibrary;                        // 08
    void* unk10;                               // 10
    void* unk18;                               // 18
    void* unk20;                               // 20
    void* unk28;                               // 28
    void* unk30;                               // 30
    void* unk38;                               // 38
    void* unk40;                               // 40
    void* unk48;                               // 48
    void* unk50;                               // 50
    void* unk58;                               // 58
    int(__stdcall* cleanUp)(void* a_process);  // 60
    void* unk68;                               // 68
};
