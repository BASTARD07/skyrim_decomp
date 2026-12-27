// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xed08e0 Functioned08e0
// Adapted bodies: none.
#include "FreeFunction_ed08e0.h"

// Sets up local runner and context objects and invokes the virtual operation.
void Functioned08e0(const Input_ed08e0* a_input, void* a_arg2)
{
    void* const unk08 = a_input->unk08;
    void* const unk00 = a_input->unk00;
    Obj1_ed08e0 obj1(unk08, g_unk_ed08e0);
    Obj2_ed08e0 obj2(unk00);
    Base1_ed08e0* const runner = &obj1;
    runner->Run(a_arg2, &obj2);
}
