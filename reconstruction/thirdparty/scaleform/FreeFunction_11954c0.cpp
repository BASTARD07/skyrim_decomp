// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x11954c0 Scaleform::HeapPT::AllocEngine::freeSegmentLocked
// Adapted bodies: none
#include "FreeFunction_11954c0.h"

namespace Scaleform {
namespace HeapPT {

// Releases a segment while holding the root heap lock.
void AllocEngine::freeSegmentLocked(void* segment)
{
    HeapRoot* root = HeapRootSlot333fdf0;
    EnterCriticalSection(&root->lock);
    FreeSegmentBody11952e0(this, segment);
    LeaveCriticalSection(&root->lock);
}

}  // namespace HeapPT
}  // namespace Scaleform
