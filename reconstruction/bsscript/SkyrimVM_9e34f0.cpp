// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction; names and declarations as labelled.
// 0x9e34f0 SkyrimVM::SendAndRelayEvent
// Adapted bodies: none
#include "SkyrimVM_9e34f0.h"

// Send the event to the object when allowed, then relay it to related targets.
void SkyrimVM::SendAndRelayEvent(VMHandle handle, const BSFixedString& event,
    IFunctionArguments* arguments, ISendEventFilter* filter)
{
    if (!filter || filter->matchesFilter(handle)) {
        impl->SendEvent(handle, event, arguments);
    }
    RelayEvent(handle, event, arguments, filter);
}
