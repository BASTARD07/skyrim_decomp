// Source exposure: binary-analysis (automated local comparison and published project source).
// Code origin: adapted from matched 0x13a8d30 (unmapped/support/Obj13a8d30), itself based on 0x1282ba0 (unmapped/support/Obj1282ba0). One holder with inferred layout.
// SPDX-License-Identifier: CC0-1.0
// 0x129a240 Obj129a240::`scalar deleting destructor'
// CI hash: 0x129a240 ??_GObj129a240@@UEAAPEAXI@Z
// Adapted bodies: Obj129a240::Obj129a240() (emission helper), adapted from Obj13a8d30::Obj13a8d30 (unmapped/support/Obj13a8d30.cpp), itself copied from Obj1282ba0::Obj1282ba0 (unmapped/support/Obj1282ba0.cpp). All in this repository; no upstream body is known.
#include "Obj129a240.h"

// Emission helper, not compared. Defining this constructor emits the vftable and the
// scalar deleting destructor. The holder initializer is local to this helper.
Obj129a240::Obj129a240() :
    holder()
{
}
