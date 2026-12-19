// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x14e5520 BSScript::Internal::ScriptFunction::Call
// Adapted bodies: none
#include "ScriptFunction_14e5520.h"

namespace BSScript {
namespace Internal {

// Dispatches a script function call and returns the call result code.
std::uint32_t ScriptFunction::Call(
    const SmartPtrStub<Stack>& stack,
    ErrorLogger*,
    VirtualMachine*            vm,
    bool                       inScriptTasklet)
{
    if (stack.ptr != nullptr && stack.ptr->frames > 0) {
        GuardPtrStub guard;
        if (inScriptTasklet) {
            return 1;
        }
        return vm->CheckCondition(stack.ptr) ? 2u : 3u;
    }

    return 4;
}

}  // namespace Internal
}  // namespace BSScript
