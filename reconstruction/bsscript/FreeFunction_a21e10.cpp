// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa21e10 MarshallAndDispatch
// Adapted bodies: none
#include "FreeFunction_a21e10.h"

// Marshalls one string argument, invokes the native callback, and packs the boolean return value.
bool MarshallAndDispatch(
    const NativeFunction1_a21e10* self,
    Variable_a21e10&              baseVal,
    VirtualMachine_a21e10*        vm,
    std::uint32_t                 stackID,
    Variable_a21e10&              resultVal,
    const StackFrame_a21e10&      frame)
{
    (void)baseVal;

    std::uint32_t             page = frame.parent->GetPageForFrame(&frame);
    const FixedString_a21e10& arg0 = (frame.size > 0)
        ? frame.parent->GetStackFrameVariable(&frame, 0, page)->GetString()
        : GetEmptyString_a21e10();

    NativeFunction1_a21e10::Callback fn  = self->callback;
    bool                             ret = fn(vm, stackID, nullptr, arg0);
    resultVal                            = Variable_a21e10(ret);
    return true;
}
