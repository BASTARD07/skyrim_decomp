// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa317c0 MarshallAndDispatch
// Adapted bodies: none
#include "FreeFunction_a317c0.h"

// Marshalls one float argument, invokes the native callback, and packs the float return value.
bool MarshallAndDispatch(
    const NativeFunction1_a317c0* self,
    Variable_a317c0&              baseVal,
    VirtualMachine_a317c0*        vm,
    std::uint32_t                 stackID,
    Variable_a317c0&              resultVal,
    const StackFrame_a317c0&      frame)
{
    (void)baseVal;

    std::uint32_t page = frame.parent->GetPageForFrame(&frame);
    float         arg0;
    if (frame.size > 0) {
        const Variable_a317c0* var = frame.parent->GetStackFrameVariable(&frame, 0, page);
        arg0                       = (var->type.GetUnmangledType() == 4u) ? var->floatVal : 0.0f;
    } else {
        arg0 = 0.0f;
    }

    NativeFunction1_a317c0::Callback fn  = self->callback;
    float                            ret = fn(vm, stackID, nullptr, arg0);
    resultVal                            = Variable_a317c0(ret);
    return true;
}
