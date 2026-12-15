// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// BSPathingRequest::Func6_1410B9E40: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequest: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// PathingPoint, PathingPoint::Function11b7d90, PathingStream, PathingStream::Slot00..Slot05, PathingStream::Slot06, BSPathingRequest::unk08, BSPathingRequest::unk10, BSPathingRequest::unk58, BSPathingRequest::Slot00..Slot05, gStartLabel, gGoalLabel, kTextBufferSize: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct PathingPoint
{
    void Function11b7d90(char* a_buffer, std::uint32_t a_size) const;  // callee at 0x11b7d90, declared only

    std::uint8_t unk00[0x48];  // 00
};
static_assert(sizeof(PathingPoint) == 0x48, "PathingPoint size");

class PathingStream
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06(std::uint32_t a_arg1, std::uint32_t a_arg2, const char* a_label, const char* a_text);  // 06
};

extern const char gStartLabel[];
extern const char gGoalLabel[];

constexpr std::uint32_t kTextBufferSize = 0x104;

class BSPathingRequest
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Func6_1410B9E40(PathingStream* a_stream);  // 06, compared: 0x11cbf30

    std::uint8_t unk08[0x08];  // 08
    PathingPoint unk10;  // 10
    PathingPoint unk58;  // 58
};
static_assert(offsetof(BSPathingRequest, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(BSPathingRequest, unk58) == 0x58, "unk58 offset");
