// Source exposure: mixed (hkpCompressedMeshShape_10abb30.h and HavokArrayCopy.h, labelled there; the pinned image listing).
// Code origin: written from the pinned image listing in the form of the accepted hkpCompressedMeshShape_10abb30.cpp; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10ab8a0 hkpCompressedMeshShape::Chunk::operator=
// CI hash: 0x10ab8a0 ??4Chunk@hkpCompressedMeshShape@@QEAAAEAV01@AEBV01@@Z
// Adapted bodies: hkpCompressedMeshShape::Chunk::operator= follows ConvexPiece::operator= of hkpCompressedMeshShape_10abb30.cpp
// Labels: hkpCompressedMeshShape_10abb30.h.
// HavokArrayCopy: from bshavok/HavokArrayCopy.h, labelled there
#include "hkpCompressedMeshShape_10ab8a0.h"

#include "HavokArrayCopy.h"

// Copies the chunk; each array takes the other's elements into storage of its own.
hkpCompressedMeshShape::Chunk& hkpCompressedMeshShape::Chunk::operator=(const Chunk& a_rhs)
{
    offset = a_rhs.offset;
    HavokArrayCopy::Copy(vertices, a_rhs.vertices);
    HavokArrayCopy::Copy(indices, a_rhs.indices);
    HavokArrayCopy::Copy(stripLengths, a_rhs.stripLengths);
    HavokArrayCopy::Copy(weldingInfo, a_rhs.weldingInfo);
    materialInfo = a_rhs.materialInfo;
    reference = a_rhs.reference;
    transformIndex = a_rhs.transformIndex;
    return *this;
}
