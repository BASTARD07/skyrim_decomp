// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the observed slot 46 call in the pinned image.
// Renderer and rendererContext follow the CC0-1.0 declarations in the Renderer family.
// D3D11_BOX: GUESS(low) STANDIN; opaque ABI declarations
// ID3D11DeviceContext, ID3D11Resource: GUESS(low) STANDIN
// Slot46CopySubresourceRegion (virtual slot 46): GUESS(low) STANDIN; the slot is counted from the observed call,
// and the Direct3D 11 spelling is adopted from the Renderer family, not recovered from the image.
// SPDX-License-Identifier: CC0-1.0
// Renderer, Function100e560, rendererContext: GUESS(low) STANDIN; observed context CopySubresourceRegion call
#pragma once

#include "ID3D11DeviceContext_100a4c0.h"

struct D3D11_BOX
{
    unsigned left;
    unsigned top;
    unsigned front;
    unsigned right;
    unsigned bottom;
    unsigned back;
};

extern ID3D11DeviceContext* rendererContext;

class Renderer
{
public:
    void Function100e560(ID3D11Resource** a_src, ID3D11Resource** a_dst,
                         unsigned a_left, unsigned a_top, unsigned a_width, unsigned a_height);
};
