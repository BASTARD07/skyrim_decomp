// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Function15a87f0, CaptureContextRecord, CaptureRuntimeFunction: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CaptureContextRecord
{
    std::uint8_t unk00[0xF8];  // 00
    std::uint64_t rip;         // F8
};
static_assert(offsetof(CaptureContextRecord, rip) == 0xF8, "CaptureContextRecord::rip offset");

struct CaptureRuntimeFunction;

extern "C"
{
__declspec(dllimport) void __stdcall RtlCaptureContext(CaptureContextRecord* contextRecord);
__declspec(dllimport) CaptureRuntimeFunction* __stdcall RtlLookupFunctionEntry(
    std::uint64_t controlPc,
    std::uint64_t* imageBase,
    void* historyTable);
__declspec(dllimport) void* __stdcall RtlVirtualUnwind(
    std::uint32_t handlerType,
    std::uint64_t imageBase,
    std::uint64_t controlPc,
    CaptureRuntimeFunction* functionEntry,
    CaptureContextRecord* contextRecord,
    void** handlerData,
    std::uint64_t* establisherFrame,
    void* contextPointers);
}

void Function15a87f0(CaptureContextRecord* contextRecord);  // compared: 0x15a87f0
