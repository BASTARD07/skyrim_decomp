// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e3d70 SkyrimVM::RegisterQueuedLOSCheck
// Adapted bodies: none
#include "SkyrimVM_9e3d70.h"

void SkyrimVM::RegisterQueuedLOSCheck(VMHandle a_handle, FormID a_viewer, FormID a_target, LOSDataEvent::LOSEventType a_type)
{
    LOSCheckPtr check;
    const bool found = FindQueuedLOSCheckIntoEmpty(a_handle, a_viewer, a_target, check);
    if (found && check.Get()) {
        check->losEventType = a_type;
    } else {
        {
            LOSCheckPtr allocated(new LOSDataEvent(a_handle, a_viewer, a_target, a_type));
            check.Replace(allocated);
        }

        auto& checks = queuedLOSEventChecks;
        std::uint32_t index;
        {
            BSTArrayAllocatorFunctor allocator(checks);
            index = checks.base.ReserveNext(allocator, checks.capacity, sizeof(LOSCheckPtr));
        }
        checks.ConstructAt(index, check);
        handlePolicy.PersistHandle(a_handle);
    }
}
