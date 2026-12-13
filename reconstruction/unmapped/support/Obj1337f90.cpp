// Source exposure: binary-analysis (the pinned image listing).
// Code origin: templated copy of matched 0x130d7c0 (reconstruction/unmapped/support/Obj130d7c0.h and .cpp), adapted to this instance. Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// 0x1337f90 Obj1337f90::`scalar deleting destructor'
// CI hash: 0x1337f90 ??_GObj1337f90@@UEAAPEAXI@Z
// Adapted bodies: Obj1337f90::Obj1337f90() is the constructor of the template Obj130d7c0::Obj130d7c0() (reconstruction/unmapped/support/Obj130d7c0.cpp) with its unk08(0) initializer removed, because its initial value is not known here. The deleting destructor is compiler-generated from the defaulted declaration, as in the template. No other body is adapted.
#include "Obj1337f90.h"

// Emission helper, not compared, no address line of its own. It is defined only so the compiler
// emits the vtable and, with it, the scalar deleting destructor named on the address line above,
// the single function this unit compares. The body is empty: the binary's constructor body is not known.
// unk08 is not set here; its initial value is not known.
Obj1337f90::Obj1337f90()
{
}
