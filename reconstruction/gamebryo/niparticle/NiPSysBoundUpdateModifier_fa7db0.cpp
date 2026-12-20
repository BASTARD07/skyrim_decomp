// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa7db0 NiPSysBoundUpdateModifier::LoadBinary
// Adapted bodies: none
#include "NiPSysBoundUpdateModifier_fa7db0.h"

// StreamRead: GUESS(low); one raw read through the stream read function pointer
template <class T>
static inline bool StreamRead(NiBinaryStream* a_in, T* a_value, std::uint32_t a_count)
{
    std::uint32_t size = sizeof(T);
    std::uint32_t toRead = a_count * size;
    std::uint32_t bytesRead = a_in->_readFn(a_in, a_value, toRead, &size, 1);
    a_in->_absoluteCurrentPos += bytesRead;
    return bytesRead == toRead;
}

void NiPSysBoundUpdateModifier::LoadBinary(NiStream& a_stream)
{
    NiPSysModifier::LoadBinary(a_stream);
    if (a_stream.nifMaxVersion <= 0x0A010064u) {
        std::uint16_t temp;
        StreamRead(a_stream.iStr, &temp, 1);
        FuncFa8f20(temp);
    } else {
        StreamRead(a_stream.iStr, &m_sUpdateSkip, 1);
        FuncFa8f20(static_cast<std::uint16_t>(m_sUpdateSkip));
    }
}
