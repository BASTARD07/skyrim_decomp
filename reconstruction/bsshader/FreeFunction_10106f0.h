// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PollOcclusionQuery: CRASHLOGGER_PDB(59818@2026.10.24)
// Function10106f0, ID3D11Asynchronous, ID3D11DeviceContext, g_deviceContext, GetOcclusionQueryData: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct ID3D11Asynchronous;

struct ID3D11DeviceContext
{
    virtual void UnknownSlot0() = 0;
    virtual void UnknownSlot1() = 0;
    virtual void UnknownSlot2() = 0;
    virtual void UnknownSlot3() = 0;
    virtual void UnknownSlot4() = 0;
    virtual void UnknownSlot5() = 0;
    virtual void UnknownSlot6() = 0;
    virtual void UnknownSlot7() = 0;
    virtual void UnknownSlot8() = 0;
    virtual void UnknownSlot9() = 0;
    virtual void UnknownSlot10() = 0;
    virtual void UnknownSlot11() = 0;
    virtual void UnknownSlot12() = 0;
    virtual void UnknownSlot13() = 0;
    virtual void UnknownSlot14() = 0;
    virtual void UnknownSlot15() = 0;
    virtual void UnknownSlot16() = 0;
    virtual void UnknownSlot17() = 0;
    virtual void UnknownSlot18() = 0;
    virtual void UnknownSlot19() = 0;
    virtual void UnknownSlot20() = 0;
    virtual void UnknownSlot21() = 0;
    virtual void UnknownSlot22() = 0;
    virtual void UnknownSlot23() = 0;
    virtual void UnknownSlot24() = 0;
    virtual void UnknownSlot25() = 0;
    virtual void UnknownSlot26() = 0;
    virtual void UnknownSlot27() = 0;
    virtual void UnknownSlot28() = 0;
    virtual std::int32_t GetData(ID3D11Asynchronous* a_async, void* a_data,
                                 std::uint32_t a_dataSize, std::uint32_t a_getDataFlags) = 0;  // 29
};

extern ID3D11DeviceContext* g_deviceContext;

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

inline std::int32_t GetOcclusionQueryData(ID3D11Asynchronous* a_query, std::uint64_t& a_result,
                                          std::uint32_t a_flags)
{
    return g_deviceContext->GetData(a_query, &a_result, sizeof(a_result), a_flags);
}

int Function10106f0(void* a_renderer, ID3D11Asynchronous** a_query, bool a_wait, bool a_flush);
