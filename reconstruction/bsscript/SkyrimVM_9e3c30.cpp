// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e3c30 SkyrimVM::FindQueuedLOSCheck
// Adapted bodies: none
#include "SkyrimVM_9e3c30.h"

// Finds the queued line-of-sight check for a handle, viewer and target and returns it in a_result.
bool SkyrimVM::FindQueuedLOSCheck(VMHandle a_handle, FormID a_viewer, FormID a_target, LOSCheckPtr& a_result)
{
    a_result.Reset();
    LOSCheckPtr current;
    bool found = false;
    std::uint32_t index = 0;
    for (; !found && index != queuedLOSEventChecks.size; ++index) {
        current.Reset(queuedLOSEventChecks.entries[index].Get());
        found = current->handle == a_handle &&
            current->akViewerFormID == a_viewer &&
            current->akTargetFormID == a_target;
    }
    if (found) {
        a_result = current;
    }
    return found;
}
