// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf171e0 NiTriShapeData::SaveBinary_140C8A4A0
// CI hash: 0xf171e0 ?SaveBinary@NiTriShapeData@@UEAAXPEAUTriSaveStream@@@Z
// Adapted bodies: none
#include "NiTriShapeData_f171e0.h"

// Saves triangle shape index list metadata, index data when present, and zero shared-normal group count.
void NiTriShapeData::SaveBinary(TriSaveStream* a_stream)
{
    TriBasedGeomDataBase::SaveBinary(a_stream);

    SaveBinaryValue(a_stream->outputStream, &triListLength);

    std::uint8_t hasTriList = (triList != nullptr) ? 1U : 0U;
    SaveBinaryValue(a_stream->outputStream, &hasTriList);
    if (hasTriList != 0U) {
        SaveBinaryValue(a_stream->outputStream, triList, triListLength);
    }

    std::uint16_t sharedNormalsCount = 0U;
    SaveBinaryValue(a_stream->outputStream, &sharedNormalsCount);
}
