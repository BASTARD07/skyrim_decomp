// Source exposure: mixed (declarations restated from neighbouring units; pinned-image observations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x100e5f0 Renderer::Function100e5f0
// CI hash: 0x100e5f0 ?Function100e5f0@Renderer@@QEAAXPEAPEAUID3D11Resource@@0HHHHII@Z
// Adapted bodies: none
#include "Renderer_100e5f0.h"

// Copy a width-by-height region at (left, top) of the source resource into the destination at (x, y).
void Renderer::Function100e5f0(ID3D11Resource** a_src, ID3D11Resource** a_dst,
                               int a_left, int a_top, int a_width, int a_height,
                               unsigned a_dstX, unsigned a_dstY)
{
    D3D11_BOX box;
    box.left = a_left;
    box.top = a_top;
    box.front = 0;
    box.right = a_width + a_left;
    box.bottom = a_height + a_top;
    box.back = 1;
    rendererContext->Slot46CopySubresourceRegion(*a_dst, 0, a_dstX, a_dstY, 0, *a_src, 0, &box);
}
