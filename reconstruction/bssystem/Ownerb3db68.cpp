// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// 0xb3db68 Ownerb3db68 secondary-base adjustor thunk of the vector deleting destructor
// CI hash: 0xb3db68 ??_EOwnerb3db68@@WBA@EAAPEAXI@Z
#include "Ownerb3db68.h"

// Defining the constructor emits the secondary vtable. Its destructor slot points to the
// compared adjustor thunk of the vector deleting destructor. The layout is inferred.
Ownerb3db68::Ownerb3db68() {}  // emission helper, not compared
