// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// 0xc0430c Ownerc0430c secondary-base adjustor thunk of the vector deleting destructor
// CI hash: 0xc0430c ??_EOwnerc0430c@@WBA@EAAPEAXI@Z
#include "Ownerc0430c.h"

// Defining the constructor emits the secondary vtable. Its destructor slot points to the
// compared adjustor thunk of the vector deleting destructor. The layout is inferred.
Ownerc0430c::Ownerc0430c() {}  // emission helper, not compared
