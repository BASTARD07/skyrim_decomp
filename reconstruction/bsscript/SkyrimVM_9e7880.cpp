// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e7880 SleepStartDispatcher::Dispatch
// Adapted bodies: none
#include "SkyrimVM_9e7880.h"

// g_text_1992998: GUESS(low) STANDIN
extern const char g_text_1992998[];

// Queues the sleep-start event for one script handle.
std::uint32_t SleepStartDispatcher::Dispatch(std::uint64_t a_handle)
{
    static ScriptEventName eventName(g_text_1992998);
    constexpr std::uint32_t scriptMemoryContext = 20;
    MemoryContextGuard memoryContext(scriptMemoryContext);
    vm->impl->QueueEvent(a_handle, eventName, this);
    return true;
}
