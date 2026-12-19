// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Scaleform::HeapPT::AllocEngine, Scaleform::HeapPT::HeapRoot: STANDIN GUESS(low)
// Scaleform::HeapPT::AllocEngine::freeSegmentLocked: CRASHLOGGER_PDB(59818@2026.10.24)
// HeapRoot::unk00, HeapRoot::lock, AllocEngine::unk00, FreeSegmentBody11952e0, HeapRootSlot333fdf0, CriticalSection_11954c0, EnterCriticalSection, LeaveCriticalSection: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection_11954c0
{
    std::uint8_t unk00[0x28];
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_11954c0* lpCriticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_11954c0* lpCriticalSection);

namespace Scaleform {
namespace HeapPT {

class HeapRoot
{
public:
    std::uint8_t            unk00[0x888];
    CriticalSection_11954c0 lock;
};
static_assert(offsetof(HeapRoot, lock) == 0x888, "lock sits at 0x888");

class AllocEngine
{
public:
    // Releases a segment while holding the root heap lock.
    void freeSegmentLocked(void* segment);  // compared: 0x11954c0

    std::uint8_t unk00[1];
};

}  // namespace HeapPT
}  // namespace Scaleform

extern Scaleform::HeapPT::HeapRoot* HeapRootSlot333fdf0;

// The unlocked segment release.
void FreeSegmentBody11952e0(Scaleform::HeapPT::AllocEngine* engine, void* segment);
