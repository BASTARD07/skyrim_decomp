// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written by hand from the pinned image listing; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// BufferedFile: GUESS(low)
// BufferedFile::LGetLength: GUESS(low); task name from the Scaleform namespace, origin not in the CrashLogger output
#pragma once

#include <cstdint>
#include <cstddef>

// BufferedSource: GUESS(low); stand-in for the wrapped file object, only the slots the query calls.
class BufferedSource
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual std::int64_t Slot05();  // current position
    virtual void Slot06();
    virtual std::int64_t Slot07();  // total length, -1 when unknown
};

class BufferedFile
{
public:
    std::int64_t LGetLength();  // compared: 0xe15c70

    std::uint8_t unk00[0x10];
    BufferedSource* source10;
    std::uint8_t unk18[0x08];
    std::int32_t mode20;
    std::uint32_t adjust24;
};
