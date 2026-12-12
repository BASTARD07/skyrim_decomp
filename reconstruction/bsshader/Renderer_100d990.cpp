// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x100d990 BSGraphics::Renderer::CreateRenderTexture
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
#include "Renderer_100d990.h"

#include <cstring>

namespace BSGraphics
{
    // Allocate an RGBA8 shader-resource 2D texture and wrap it in a new NiTexture::RendererData.
    NiTexture::RendererData* Renderer::CreateRenderTexture(std::uint32_t a_width, std::uint32_t a_height)
    {
        ScopedMemoryContext memoryContext(kRenderTextureMemoryContext);

        NiTexture::RendererData* rendererData = nullptr;

        D3D11_TEXTURE2D_DESC texDesc;
        texDesc.width = a_width;
        texDesc.height = a_height;
        texDesc.mipLevels = 1;
        texDesc.arraySize = 1;
        texDesc.sampleCount = 1;
        texDesc.sampleQuality = 0;
        texDesc.usage = 0;
        texDesc.format = DXGI_FORMAT_R8G8B8A8_UNORM;
        texDesc.bindFlags = kBindShaderResource;
        texDesc.cpuAccessFlags = 0;
        texDesc.miscFlags = 0;

        ID3D11Texture2D* texture;
        if (g_device->CreateTexture2D(&texDesc, nullptr, &texture) >= 0 && texture != nullptr) {
            rendererData = new NiTexture::RendererData();
            const std::uint32_t format = texDesc.format;
            const std::uint32_t height = texDesc.height;
            const std::uint16_t width = static_cast<std::uint16_t>(texDesc.width);
            rendererData->width = width;
            rendererData->height = static_cast<std::uint16_t>(height);
            rendererData->format = static_cast<std::uint8_t>(format);
            rendererData->mips = 1;
            rendererData->unk1E = 0;
            rendererData->refCount = 1;
            rendererData->texture = texture;

            D3D11_SHADER_RESOURCE_VIEW_DESC srvDesc;
            std::memset(&srvDesc, 0, sizeof(srvDesc));
            srvDesc.format = texDesc.format;
            srvDesc.viewDimension = D3D11_SRV_DIMENSION_TEXTURE2D;
            srvDesc.texture2D.mipLevels = texDesc.mipLevels;

            g_device->CreateShaderResourceView(texture, &srvDesc, &rendererData->resourceView);
        }

        return rendererData;
    }
}
