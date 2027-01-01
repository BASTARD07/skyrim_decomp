// Source exposure: mixed (community declarations and neighbouring units; pinned-image observations).
// Code origin: original reconstruction from the listing and the Renderer family declarations.
// SPDX-License-Identifier: CC0-1.0
// D3D11_BOX, Slot46CopySubresourceRegion, rendererContext, Renderer, Function100e5f0: GUESS(low) STANDIN
// ID3D11DeviceContext, ID3D11Resource: GUESS(low) STANDIN
#pragma once

#include "ID3D11DeviceContext_100a4c0.h"

struct D3D11_BOX
{
    int left;
    int top;
    int front;
    int right;
    int bottom;
    int back;
};

extern ID3D11DeviceContext* rendererContext;

class Renderer
{
public:
    void Function100e5f0(ID3D11Resource** a_src, ID3D11Resource** a_dst,
                         int a_left, int a_top, int a_width, int a_height,
                         unsigned a_dstX, unsigned a_dstY);
};
