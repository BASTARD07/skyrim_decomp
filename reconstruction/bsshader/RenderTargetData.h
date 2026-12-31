// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: declarations from the renderer units with community names and layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderTargetData, texture, textureCopy, RTV, SRV, SRVCopy, UAV: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ID3D11Texture2D, ID3D11RenderTargetView, ID3D11ShaderResourceView, ID3D11UnorderedAccessView: GUESS(low) STANDIN
#pragma once

struct ID3D11Texture2D;
struct ID3D11RenderTargetView;
struct ID3D11ShaderResourceView;
struct ID3D11UnorderedAccessView;

namespace BSGraphics
{
    struct RenderTargetData
    {
        ID3D11Texture2D*           texture;      // 00
        ID3D11Texture2D*           textureCopy;  // 08
        ID3D11RenderTargetView*    RTV;          // 10
        ID3D11ShaderResourceView*  SRV;          // 18
        ID3D11ShaderResourceView*  SRVCopy;      // 20
        ID3D11UnorderedAccessView* UAV;          // 28
    };
    static_assert(sizeof(RenderTargetData) == 0x30, "RenderTargetData size");
}
