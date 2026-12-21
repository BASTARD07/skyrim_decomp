// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1000e60 BSDecalPlacementVectorExtraData::SaveBinary_140D62A90
// Adapted bodies: none
#include "BSDecalPlacementVectorExtraData_1000e60.h"

// Serializes the base extra data, block count, and each decal vector block's positions and normals.
void BSDecalPlacementVectorExtraData::SaveBinary_140D62A90(DecalStream& a_stream)
{
    DecalExtraDataBase::SaveBinary(a_stream);
    a_stream.oStr->WriteValues(&numBlocks, 1u);

    for (std::uint16_t i = 0; i < numBlocks; ++i) {
        a_stream.oStr->WriteValues(&blocks[i]->numPoints, 1u);
        a_stream.oStr->WriteValues(&blocks[i]->positions[0].x, blocks[i]->numPoints * 3u);
        a_stream.oStr->WriteValues(&blocks[i]->normals[0].x, blocks[i]->numPoints * 3u);
    }
}
