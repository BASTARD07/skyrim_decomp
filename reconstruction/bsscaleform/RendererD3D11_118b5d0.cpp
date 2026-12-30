// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x118b5d0 RendererD3D11_118b5d0::DrawLineStrip
// CI hash: 0x118b5d0 ?DrawLineStrip@RendererD3D11_118b5d0@@QEAAXII@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// kLineStrip, shader, buffer, vertexCount, target: GUESS(low)
#include "RendererD3D11_118b5d0.h"

#include <cstring>

namespace
{
    constexpr std::uint32_t kLineStrip = 3;  // the number of D3D11_PRIMITIVE_TOPOLOGY_LINESTRIP
}

// Draws a_lineCount lines, each from the end of the one before, through the vertices from a_firstVertex on.
void RendererD3D11_118b5d0::DrawLineStrip(std::uint32_t a_firstVertex, std::uint32_t a_lineCount)
{
    if (!enabled || !vertices.vertexData) {
        return;
    }
    if (inputLayout != kLayout_1) {
        inputLayout = kLayout_1;
        context->IASetInputLayout(inputLayouts[inputLayout]);
    }
    const std::uint32_t shader = !unk618 ? kShader_1 : kShader_7;
    if (vertexShader != shader) {
        vertexShader = shader;
        context->VSSetShader(vertexShaders[shader], nullptr, 0);
    }
    lineStyle.Apply(this);
    Function11884f0(this, &unk51C);
    context->UpdateSubresource(constantBuffer, 0, nullptr, constants, 0, 0);

    HkpObj_118d6b0&     buffer = vertices;
    const std::uint32_t vertexCount = a_lineCount + 1;
    std::uint8_t* const target = buffer.LockRange(vertexCount, buffer.vertexStride);
    if (target) {
        std::memcpy(target, buffer.vertexData + buffer.vertexStride * a_firstVertex, buffer.vertexStride * vertexCount);
        buffer.deviceContext->Unmap(buffer.buffer, 0);
        buffer.deviceContext->IASetVertexBuffers(0, 1, &buffer.buffer, &buffer.lastStride, &buffer.lastPos);
        context->IASetPrimitiveTopology(kLineStrip);
        context->Draw(vertexCount, vertices.firstVertex);
        lineCount += a_lineCount;
        ++drawCount;
    }
}
