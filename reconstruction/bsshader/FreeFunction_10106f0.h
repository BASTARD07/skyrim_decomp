// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from pinned-image observations and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ID3D11Asynchronous, ID3D11DeviceContext, GetData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ID3D11Asynchronous, ID3D11DeviceContext: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function10106f0, g_deviceContext, Sleep, GetOcclusionQueryData, UnknownSlot0, UnknownSlot1, UnknownSlot2, UnknownSlot3, UnknownSlot4, UnknownSlot5, UnknownSlot6, UnknownSlot7, UnknownSlot8, UnknownSlot9, UnknownSlot10, UnknownSlot11, UnknownSlot12, UnknownSlot13, UnknownSlot14, UnknownSlot15, UnknownSlot16, UnknownSlot17, UnknownSlot18, UnknownSlot19, UnknownSlot20, UnknownSlot21, UnknownSlot22, UnknownSlot23, UnknownSlot24, UnknownSlot25, UnknownSlot26, UnknownSlot27, UnknownSlot28: GUESS(low)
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
