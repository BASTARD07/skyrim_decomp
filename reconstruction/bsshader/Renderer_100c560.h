// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// BSGraphics, Renderer, MapDynamicBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// ID3D11Resource, ID3D11Asynchronous, ID3D11DeviceContext, D3D11_MAPPED_SUBRESOURCE, rowPitch, depthPitch, Map, End, GetData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ID3D11Resource, ID3D11Asynchronous, ID3D11DeviceContext, D3D11_MAPPED_SUBRESOURCE: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pData, g_dynamicBuffers, g_dynamicBufferIndex, g_dynamicBufferOffset, g_dynamicBufferQueries, g_dynamicBufferReady, g_deviceContext, Sleep, UnknownSlot0, UnknownSlot1, UnknownSlot2, UnknownSlot3, UnknownSlot4, UnknownSlot5, UnknownSlot6, UnknownSlot7, UnknownSlot8, UnknownSlot9, UnknownSlot10, UnknownSlot11, UnknownSlot12, UnknownSlot13, UnknownSlot15, UnknownSlot16, UnknownSlot17, UnknownSlot18, UnknownSlot19, UnknownSlot20, UnknownSlot21, UnknownSlot22, UnknownSlot23, UnknownSlot24, UnknownSlot25, UnknownSlot26, UnknownSlot27: GUESS(low)
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t a_milliseconds);

struct ID3D11Resource;
struct ID3D11Asynchronous;

struct D3D11_MAPPED_SUBRESOURCE
{
    void*         pData;       // 00
    std::uint32_t rowPitch;    // 08
    std::uint32_t depthPitch;  // 0C
};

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
    virtual std::int32_t Map(ID3D11Resource* a_resource, std::uint32_t a_subresource,
                             std::uint32_t a_mapType, std::uint32_t a_mapFlags,
                             D3D11_MAPPED_SUBRESOURCE* a_mappedResource) = 0;  // 14 (0x70)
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
    virtual void End(ID3D11Asynchronous* a_async) = 0;  // 28 (0xE0)
    virtual std::int32_t GetData(ID3D11Asynchronous* a_async, void* a_data,
                                 std::uint32_t a_dataSize, std::uint32_t a_getDataFlags) = 0;  // 29 (0xE8)
};

namespace BSGraphics
{
    extern ID3D11Resource*      g_dynamicBuffers[3];
    extern std::uint32_t        g_dynamicBufferIndex;
    extern std::uint32_t        g_dynamicBufferOffset;
    extern ID3D11Asynchronous*  g_dynamicBufferQueries[3];
    extern bool                 g_dynamicBufferReady[3];
    extern ID3D11DeviceContext* g_deviceContext;

    class Renderer
    {
    public:
        void* MapDynamicBuffer(std::uint32_t a_size, std::uint32_t* a_offset);  // compared: 0x100c560
    };
}
