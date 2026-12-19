// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa2bc50 MarshallAndDispatch
// Adapted bodies: none
#include "FreeFunction_a2bc50.h"

// Marshalls one string argument, invokes the native callback, and packs the float return value.
bool MarshallAndDispatch(
    const NativeFunction1_a2bc50* self,
    Variable_a2bc50&              baseVal,
    VirtualMachine_a2bc50*        vm,
    std::uint32_t                 stackID,
    Variable_a2bc50&              resultVal,
    const StackFrame_a2bc50&      frame)
{
    (void)baseVal;

    std::uint32_t             page = frame.parent->GetPageForFrame(&frame);
    const FixedString_a2bc50& arg0 = (frame.size > 0)
        ? frame.parent->GetStackFrameVariable(&frame, 0, page)->GetString()
        : GetEmptyString_a2bc50();

    NativeFunction1_a2bc50::Callback fn  = self->callback;
    float                            ret = fn(vm, stackID, nullptr, arg0);
    resultVal                            = Variable_a2bc50(ret);
    return true;
}
