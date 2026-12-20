// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer, BGSLoadGameBuffer::Function637ef0, HalfToFloat, buffer, bufferPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer::ReadBytes, BGSLoadGameBuffer::ReadHalf: GUESS(low); inline readers modelled on the neighbouring units
// gap10, gap18, gap1C, gap20: GUESS(low); unaccessed storage
#pragma once

#include <cstdint>
#include <cstring>

float HalfToFloat(std::uint16_t half);

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();
    virtual std::uint8_t GetVersion();
    void Function637ef0(float* dest, std::uint32_t byteCount);

    void ReadBytes(void* destination, std::uint32_t byteCount)
    {
        std::memcpy(destination, static_cast<const std::uint8_t*>(buffer) + bufferPosition, byteCount);
        bufferPosition += byteCount;
    }

    std::uint16_t ReadHalf()
    {
        std::uint16_t raw;
        ReadBytes(&raw, sizeof(raw));
        return raw;
    }

    void* buffer;
    std::uint64_t gap10;
    std::uint32_t gap18;
    std::uint32_t gap1C;
    std::uint32_t gap20;
    std::uint32_t bufferPosition;
};
