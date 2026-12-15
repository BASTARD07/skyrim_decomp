// Source exposure: mixed (declarations restated from neighbouring units; pinned-image observations).
// Code origin: original; opaque Direct3D declarations restated from the Renderer unit family, written from the listing.
// SPDX-License-Identifier: CC0-1.0
// ID3D11DeviceContext, ID3D11Resource, D3D11_BOX, Slot46CopySubresourceRegion, rendererContext, Renderer, Function100e5f0: GUESS(low) STANDIN
#pragma once

struct ID3D11Resource;

struct D3D11_BOX
{
    int left;
    int top;
    int front;
    int right;
    int bottom;
    int back;
};

// Opaque interface prefix; the observed call selects virtual slot 46 (offset 0x170).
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
    virtual void UnknownSlot29() = 0;
    virtual void UnknownSlot30() = 0;
    virtual void UnknownSlot31() = 0;
    virtual void UnknownSlot32() = 0;
    virtual void UnknownSlot33() = 0;
    virtual void UnknownSlot34() = 0;
    virtual void UnknownSlot35() = 0;
    virtual void UnknownSlot36() = 0;
    virtual void UnknownSlot37() = 0;
    virtual void UnknownSlot38() = 0;
    virtual void UnknownSlot39() = 0;
    virtual void UnknownSlot40() = 0;
    virtual void UnknownSlot41() = 0;
    virtual void UnknownSlot42() = 0;
    virtual void UnknownSlot43() = 0;
    virtual void UnknownSlot44() = 0;
    virtual void UnknownSlot45() = 0;
    virtual void Slot46CopySubresourceRegion(ID3D11Resource* a_dstResource, unsigned a_dstSubresource,
                                             unsigned a_dstX, unsigned a_dstY, unsigned a_dstZ,
                                             ID3D11Resource* a_srcResource, unsigned a_srcSubresource,
                                             const D3D11_BOX* a_srcBox) = 0;
};

extern ID3D11DeviceContext* rendererContext;

class Renderer
{
public:
    void Function100e5f0(ID3D11Resource** a_src, ID3D11Resource** a_dst,
                         int a_left, int a_top, int a_width, int a_height,
                         unsigned a_dstX, unsigned a_dstY);
};
