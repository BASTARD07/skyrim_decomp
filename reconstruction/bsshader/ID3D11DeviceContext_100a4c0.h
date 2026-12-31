// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community headers.
// SPDX-License-Identifier: CC0-1.0
// ID3D11Texture2D, ID3D11Buffer, ID3D11RenderTargetView, ID3D11ShaderResourceView, ID3D11UnorderedAccessView, ID3D11VertexShader, ID3D11PixelShader, ID3D11ComputeShader, ID3D11ClassInstance, D3D11_RECT: GUESS(low) STANDIN
// ID3D11DeviceContext, ID3D11Resource: GUESS(low) STANDIN
// DXGI_FORMAT, ID3D11InputLayout, ID3D11DepthStencilView, D3D11_BOX, Slot46CopySubresourceRegion: GUESS(low) STANDIN; renderer call signatures
#pragma once

#include <cstdint>

enum DXGI_FORMAT : std::uint32_t;
struct ID3D11InputLayout;
struct ID3D11DepthStencilView;
struct D3D11_BOX;
struct ID3D11Resource;
struct ID3D11Texture2D;
struct ID3D11Buffer;
struct ID3D11RenderTargetView;
struct ID3D11ShaderResourceView;
struct ID3D11UnorderedAccessView;
struct ID3D11VertexShader;
struct ID3D11PixelShader;
struct ID3D11ComputeShader;
struct ID3D11ClassInstance;

struct D3D11_RECT
{
    std::int32_t left;
    std::int32_t top;
    std::int32_t right;
    std::int32_t bottom;
};

// Unnamed slots preserve the Direct3D 11 call order through Flush.
struct ID3D11DeviceContext
{
    virtual void UnknownSlot0() = 0;
    virtual void UnknownSlot1() = 0;
    virtual void UnknownSlot2() = 0;
    virtual void UnknownSlot3() = 0;
    virtual void UnknownSlot4() = 0;
    virtual void UnknownSlot5() = 0;
    virtual void UnknownSlot6() = 0;
    virtual void VSSetConstantBuffers(std::uint32_t a_startSlot, std::uint32_t a_numBuffers,
                                      ID3D11Buffer* const* a_constantBuffers) = 0;  // 07
    virtual void UnknownSlot8() = 0;
    virtual void PSSetShader(ID3D11PixelShader* a_pixelShader,
                             ID3D11ClassInstance* const* a_classInstances,
                             std::uint32_t a_numClassInstances) = 0;  // 09
    virtual void UnknownSlot10() = 0;
    virtual void VSSetShader(ID3D11VertexShader* a_vertexShader,
                             ID3D11ClassInstance* const* a_classInstances,
                             std::uint32_t a_numClassInstances) = 0;  // 11
    virtual void DrawIndexed(std::uint32_t a_indexCount, std::uint32_t a_startIndexLocation,
                             std::int32_t a_baseVertexLocation) = 0;  // 12
    virtual void UnknownSlot13() = 0;
    virtual void UnknownSlot14() = 0;
    virtual void Unmap(ID3D11Resource* a_resource, std::uint32_t a_subresource) = 0;  // 15
    virtual void PSSetConstantBuffers(std::uint32_t a_startSlot, std::uint32_t a_numBuffers,
                                      ID3D11Buffer* const* a_constantBuffers) = 0;  // 16
    virtual void IASetInputLayout(ID3D11InputLayout* a_inputLayout) = 0;  // 17
    virtual void IASetVertexBuffers(std::uint32_t a_startSlot, std::uint32_t a_numBuffers,
                                    ID3D11Buffer* const* a_vertexBuffers, const std::uint32_t* a_strides,
                                    const std::uint32_t* a_offsets) = 0;  // 18
    virtual void IASetIndexBuffer(ID3D11Buffer* a_indexBuffer, DXGI_FORMAT a_format,
                                  std::uint32_t a_offset) = 0;  // 19
    virtual void DrawIndexedInstanced(std::uint32_t a_indexCountPerInstance, std::uint32_t a_instanceCount,
                                      std::uint32_t a_startIndexLocation, std::int32_t a_baseVertexLocation,
                                      std::uint32_t a_startInstanceLocation) = 0;  // 20
    virtual void UnknownSlot21() = 0;
    virtual void UnknownSlot22() = 0;
    virtual void UnknownSlot23() = 0;
    virtual void UnknownSlot24() = 0;
    virtual void UnknownSlot25() = 0;
    virtual void UnknownSlot26() = 0;
    virtual void UnknownSlot27() = 0;
    virtual void UnknownSlot28() = 0;
    virtual void UnknownSlot29() = 0;
    virtual void UnknownSlot30() = 0;
    virtual void UnknownSlot31() = 0;
    virtual void UnknownSlot32() = 0;
    virtual void OMSetRenderTargets(std::uint32_t a_numViews,
                                    ID3D11RenderTargetView* const* a_renderTargetViews,
                                    ID3D11DepthStencilView* a_depthStencilView) = 0;  // 33
    virtual void UnknownSlot34() = 0;
    virtual void UnknownSlot35() = 0;
    virtual void UnknownSlot36() = 0;
    virtual void UnknownSlot37() = 0;
    virtual void UnknownSlot38() = 0;
    virtual void UnknownSlot39() = 0;
    virtual void UnknownSlot40() = 0;
    virtual void Dispatch(std::uint32_t a_threadGroupCountX,
                          std::uint32_t a_threadGroupCountY,
                          std::uint32_t a_threadGroupCountZ) = 0;  // 41
    virtual void UnknownSlot42() = 0;
    virtual void UnknownSlot43() = 0;
    virtual void UnknownSlot44() = 0;
    virtual void RSSetScissorRects(std::uint32_t a_numRects, const D3D11_RECT* a_rects) = 0;  // 45
    virtual void Slot46CopySubresourceRegion(ID3D11Resource* a_dstResource, unsigned a_dstSubresource,
                                             unsigned a_dstX, unsigned a_dstY, unsigned a_dstZ,
                                             ID3D11Resource* a_srcResource, unsigned a_srcSubresource,
                                             const D3D11_BOX* a_srcBox) = 0;  // 46 (0x170)
    virtual void UnknownSlot47() = 0;
    virtual void UnknownSlot48() = 0;
    virtual void UnknownSlot49() = 0;
    virtual void ClearRenderTargetView(ID3D11RenderTargetView* a_renderTargetView,
                                       const float a_colorRGBA[4]) = 0;  // 50
    virtual void UnknownSlot51() = 0;
    virtual void UnknownSlot52() = 0;
    virtual void UnknownSlot53() = 0;
    virtual void UnknownSlot54() = 0;
    virtual void UnknownSlot55() = 0;
    virtual void UnknownSlot56() = 0;
    virtual void UnknownSlot57() = 0;
    virtual void UnknownSlot58() = 0;
    virtual void UnknownSlot59() = 0;
    virtual void UnknownSlot60() = 0;
    virtual void UnknownSlot61() = 0;
    virtual void UnknownSlot62() = 0;
    virtual void UnknownSlot63() = 0;
    virtual void UnknownSlot64() = 0;
    virtual void UnknownSlot65() = 0;
    virtual void UnknownSlot66() = 0;
    virtual void UnknownSlot67() = 0;
    virtual void UnknownSlot68() = 0;
    virtual void CSSetShader(ID3D11ComputeShader* a_computeShader,
                             ID3D11ClassInstance* const* a_classInstances,
                             std::uint32_t a_numClassInstances) = 0;  // 69
    virtual void UnknownSlot70() = 0;
    virtual void CSSetConstantBuffers(std::uint32_t a_startSlot, std::uint32_t a_numBuffers,
                                      ID3D11Buffer* const* a_constantBuffers) = 0;  // 71
    virtual void UnknownSlot72() = 0;
    virtual void UnknownSlot73() = 0;
    virtual void UnknownSlot74() = 0;
    virtual void UnknownSlot75() = 0;
    virtual void UnknownSlot76() = 0;
    virtual void UnknownSlot77() = 0;
    virtual void UnknownSlot78() = 0;
    virtual void UnknownSlot79() = 0;
    virtual void UnknownSlot80() = 0;
    virtual void UnknownSlot81() = 0;
    virtual void UnknownSlot82() = 0;
    virtual void UnknownSlot83() = 0;
    virtual void UnknownSlot84() = 0;
    virtual void UnknownSlot85() = 0;
    virtual void UnknownSlot86() = 0;
    virtual void UnknownSlot87() = 0;
    virtual void UnknownSlot88() = 0;
    virtual void UnknownSlot89() = 0;
    virtual void UnknownSlot90() = 0;
    virtual void UnknownSlot91() = 0;
    virtual void UnknownSlot92() = 0;
    virtual void UnknownSlot93() = 0;
    virtual void UnknownSlot94() = 0;
    virtual void UnknownSlot95() = 0;
    virtual void UnknownSlot96() = 0;
    virtual void UnknownSlot97() = 0;
    virtual void UnknownSlot98() = 0;
    virtual void UnknownSlot99() = 0;
    virtual void UnknownSlot100() = 0;
    virtual void UnknownSlot101() = 0;
    virtual void UnknownSlot102() = 0;
    virtual void UnknownSlot103() = 0;
    virtual void UnknownSlot104() = 0;
    virtual void UnknownSlot105() = 0;
    virtual void UnknownSlot106() = 0;
    virtual void UnknownSlot107() = 0;
    virtual void UnknownSlot108() = 0;
    virtual void UnknownSlot109() = 0;
    virtual void ClearState() = 0;  // 110
    virtual void Flush() = 0;       // 111
};
