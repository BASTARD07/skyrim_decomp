// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa2b960 MarshallAndDispatch
// Adapted bodies: none
#include "FreeFunction_a2b960.h"

// Marshalls one string argument, invokes the native callback, and packs the integer return value.
bool MarshallAndDispatch(
    const NativeFunction1_a2b960* self,
    Variable_a2b960&              baseVal,
    VirtualMachine_a2b960*        vm,
    std::uint32_t                 stackID,
    Variable_a2b960&              resultVal,
    const StackFrame_a2b960&      frame)
{
    (void)baseVal;

    std::uint32_t             page = frame.parent->GetPageForFrame(&frame);
    const FixedString_a2b960& arg0 = (frame.size > 0)
        ? frame.parent->GetStackFrameVariable(&frame, 0, page)->GetString()
        : GetEmptyString_a2b960();

    NativeFunction1_a2b960::Callback fn  = self->callback;
    std::int32_t                     ret = fn(vm, stackID, nullptr, arg0);
    resultVal                            = Variable_a2b960(ret);
    return true;
}
