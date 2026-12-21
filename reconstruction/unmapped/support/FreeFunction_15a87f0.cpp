// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0x15a87f0 Function15a87f0
// Adapted bodies: none
#include "FreeFunction_15a87f0.h"

// Capture the current thread context and unwind one frame to the caller.
void Function15a87f0(CaptureContextRecord* contextRecord)
{
    RtlCaptureContext(contextRecord);
    std::uint64_t controlPc = contextRecord->rip;
    std::uint64_t imageBase;
    CaptureRuntimeFunction* functionEntry = RtlLookupFunctionEntry(controlPc, &imageBase, nullptr);
    if (functionEntry != nullptr)
    {
        void* handlerData;
        std::uint64_t establisherFrame;
        RtlVirtualUnwind(
            0,
            imageBase,
            controlPc,
            functionEntry,
            contextRecord,
            &handlerData,
            &establisherFrame,
            nullptr);
    }
}
