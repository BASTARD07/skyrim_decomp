// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x43a170 BSFaceGenNiNode::Function43a170
// Adapted bodies: none
#include "BSFaceGenNiNode_43a170.h"

void BSFaceGenNiNode::Function43a170(std::uint32_t a_arg2, std::uint32_t a_arg3, float a_arg4)
{
    const std::uint16_t n = count;
    for (std::uint32_t i = 0; i < n; ++i) {
        ChildObj* child = children[i];
        if (!child)
            continue;
        TriShapeLike* tri = child->vtable->AsTriShape(child);
        if (!tri)
            continue;
        DynLike* dyn = tri->Function43b2e0();
        if (!dyn)
            continue;
        dyn->Function438370(a_arg2, a_arg3, tri, a_arg4);
    }
}
