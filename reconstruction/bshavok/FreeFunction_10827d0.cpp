// Source exposure: mixed (community declarations, CrashLogger PDB names and pinned image listing).
// Code origin: original reconstruction from the pinned image listing with CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkSerializable::SaveBinary_140DDC440: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkSerializable::SaveBinary, NiObject::SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BhkSerializable, BhkSerializable::SaveBinary: STANDIN GUESS(low); local extension of the shared partial declaration
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0x10827d0 BhkSerializable::SaveBinary
// Adapted bodies: none
#include "FreeFunction_10827d0.h"

// Write byte-sized components and advance the stream by the number written.
inline void WriteBinaryBlock(NiBinaryStream* a_stream, const void* a_data, std::uint32_t a_size)
{
    std::uint32_t componentSize = 1;
    a_stream->_absoluteCurrentPos += a_stream->_writeFn(a_stream, a_data, a_size, &componentSize, 1);
}

// Acquire the data before saving the base object and pass the flag to the final callback after writing.
void BhkSerializable::SaveBinary(NiStream& a_stream)
{
    std::uint8_t flag;
    void* data = GetBinaryData(&flag);
    NiObject::SaveBinary(a_stream);
    const std::uint32_t size = GetBinarySize();
    WriteBinaryBlock(a_stream.oStr, data, size);
    FinishBinarySave(flag);
}
