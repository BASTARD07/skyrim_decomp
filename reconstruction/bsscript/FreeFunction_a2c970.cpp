// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa2c970 MarshallAndDispatch
// Adapted bodies: none
#include "FreeFunction_a2c970.h"

// Marshalls one form argument, invokes the native callback, and packs the boolean return value.
bool MarshallAndDispatch(
    const NativeFunction1_a2c970* self,
    Variable_a2c970&              baseVal,
    VirtualMachine_a2c970*        vm,
    std::uint32_t                 stackID,
    Variable_a2c970&              resultVal,
    const StackFrame_a2c970&      frame)
{
    (void)baseVal;

    std::uint32_t                    page = frame.parent->GetPageForFrame(&frame);
    void*                            arg0 = UnpackArg_a2c970(&frame, 0, page, vm);
    NativeFunction1_a2c970::Callback fn   = self->callback;
    bool                             ret  = fn(vm, stackID, nullptr, arg0);
    resultVal                             = Variable_a2c970(ret);
    return true;
}
