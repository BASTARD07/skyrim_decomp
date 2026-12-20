// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderProperty, NiShadeProperty, LoadBinary, NiStream, NiPoint2: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderProperty::sub_141291270, ShaderPropertyLoadData, first, firstCopy, second, secondCopy, StreamFileInfo, ReadFn, readFn, file, field08, unk38, pad08, pad00: GUESS(low)
#pragma once

#include <cstdint>

class NiStream;

class NiPoint2
{
public:
    void LoadBinary(NiStream* a_stream);

    float x;
    float y;
};

class ShaderPropertyLoadData
{
public:
    std::uint8_t pad00[0xC];
    NiPoint2 first;       // 0C
    NiPoint2 firstCopy;   // 14
    NiPoint2 second;      // 1C
    NiPoint2 secondCopy;  // 24
};

class StreamFileInfo
{
public:
    using ReadFn = std::int32_t (*)(StreamFileInfo* a_info, void* a_buf, std::uint32_t a_size, std::uint32_t* a_out, std::uint32_t a_arg5);

    std::uint8_t pad00[0x8];
    std::uint32_t field08;  // 08
    std::uint8_t pad0C[0x4];
    ReadFn readFn;  // 10
};

class NiStream
{
public:
    std::uint8_t pad00[0x298];
    StreamFileInfo* file;  // 298
};

class NiShadeProperty
{
public:
    virtual ~NiShadeProperty();
    void LoadBinary(NiStream* a_stream);
};

class BSShaderProperty : public NiShadeProperty
{
public:
    void sub_141291270(NiStream* a_stream, ShaderPropertyLoadData* a_data);  // compared: 0x14e74e0

    std::uint8_t pad08[0x30];
    std::uint64_t unk38;  // 38
};
