// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names).
// Code origin: original reconstruction with names and declarations labelled in the header.
// 0x9e1440 SkyrimVM::SendCellLoadEvent
// Adapted bodies: none
#include "SkyrimVM_9e1440.h"

// g_text_1992290: GUESS(low) STANDIN
extern const char g_text_1992290[];

void SkyrimVM::SendCellLoadEvent(VMHandle a_handle)
{
    static ScriptEventName eventName(g_text_1992290);
    ScriptMemoryContext memoryContext;
    BSScript::ZeroFunctionArguments args;
    impl->SendEvent(a_handle, eventName, &args);
    RelayEvent(a_handle, &eventName, &args, nullptr);
}
