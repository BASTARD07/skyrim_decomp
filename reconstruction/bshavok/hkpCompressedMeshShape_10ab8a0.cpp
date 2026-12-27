// Source exposure: mixed (sibling decompilation code; community headers through hkpCompressedMeshShape_10abb30.h; CrashLogger PDB names and layouts through hkMemoryAllocator_aaa830.h; the pinned image listing).
// Code origin: written from the pinned image listing in the form of the accepted hkpCompressedMeshShape_10abb30.cpp; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10ab8a0 hkpCompressedMeshShape::Chunk::operator=
// CI hash: 0x10ab8a0 ??4Chunk@hkpCompressedMeshShape@@QEAAAEAV01@AEBV01@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_a_o2.cpp:44 hkbBlenderGenerator::setInternalState (CC0-1.0); not opened here, the accepted HavokArrayCopy::Copy follows it
// Adapted bodies: hkpCompressedMeshShape::Chunk::operator= follows ConvexPiece::operator= of hkpCompressedMeshShape_10abb30.cpp
// Labels: hkpCompressedMeshShape_10abb30.h.
#include "hkpCompressedMeshShape_10abb30.h"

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
