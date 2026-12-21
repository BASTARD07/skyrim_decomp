// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// bhkPoseArray, bhkPoseArray::RegisterStreamables, NiStream: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x10c2a70 bhkPoseArray::RegisterStreamables
#include "bhkPoseArray_10c2a70.h"

// Register base object streamables and each bone name string with the stream.
bool bhkPoseArray::RegisterStreamables(NiStream& a_stream)
{
    bool result = NiObject::RegisterStreamables(a_stream);
    if (result) {
        for (std::uint32_t i = 0; i < boneCount; ++i) {
            a_stream.RegisterFixedString(bones[i]);
        }
    }
    return result;
}
