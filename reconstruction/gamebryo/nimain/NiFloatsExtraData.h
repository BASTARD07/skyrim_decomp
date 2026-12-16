// Source exposure: mixed (community headers and the pinned image).
// Code origin: existing unit plus original reconstruction of Functionf11850, Functionf11870 and SaveBinary.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatsExtraData, GetRTTI, size, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Functionf11850, Functionf11870, pad1C: GUESS(low)
// SaveBinary: GUESS(low); shape lead from the sibling source noted below
// NiBinaryStream, BinaryWrite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// oStr, _absoluteCurrentPos, _writeFn: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStreamLayout, NiStreamSaveBinary: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nifloatsextradata.cpp:376 shape lead only, body not adapted; CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nifloatsextradata.cpp:333 shape lead only, body not adapted; CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/bsanimnote.cpp:265 resembles NiBinaryStream::BinaryWrite (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:14071 resembles NiBinaryStream::BinaryWrite (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports NiBinaryStream::BinaryWrite as similar to momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/bsanimnote.cpp and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiExtraData.h"

class NiBinaryStream
{
public:
    using WriteFn = std::uint32_t (NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();

    template <class T>
    bool Write(const T* a_data, std::uint32_t a_count = 1)
    {
        std::uint32_t size = sizeof(T);
        std::uint32_t toWrite = a_count * size;
        std::uint32_t bytesWritten = BinaryWrite(a_data, toWrite, &size);
        return bytesWritten == toWrite;
    }

    std::uint32_t BinaryWrite(const void* a_buffer, std::uint32_t a_totalBytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents = 1)
    {
        std::uint32_t bytesWritten = _writeFn(this, a_buffer, a_totalBytes, a_componentSizes, a_numComponents);
        _absoluteCurrentPos += bytesWritten;
        return bytesWritten;
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unknown0C;  // 0C
    void* unknown10;  // 10
    WriteFn* _writeFn;  // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

struct NiStreamLayout
{
    void* unknown00;  // 00
    std::uint8_t unknown08[0x298];  // 08
    NiBinaryStream* oStr;  // 2A0
};
static_assert(offsetof(NiStreamLayout, oStr) == 0x2A0, "NiStream oStr offset");

template <class T>
inline void NiStreamSaveBinary(NiStream& a_stream, const T* a_values, std::uint32_t a_count = 1)
{
    reinterpret_cast<NiStreamLayout*>(&a_stream)->oStr->Write(a_values, a_count);
}

class NiFloatsExtraData : public NiExtraData
{
public:
    virtual const NiRTTI* GetRTTI() const;  // compared: 0xf119b0
    bool Functionf11850(std::uint32_t a_index, float a_value);
    float Functionf11870(std::uint32_t a_index) const;
    void SaveBinary(NiStream& a_stream) override;  // compared: 0xf11420

    std::uint32_t size;  // 18
    std::uint32_t pad1C;  // 1C
    float* value;  // 20
};
static_assert(sizeof(NiFloatsExtraData) == 0x28, "NiFloatsExtraData size");
