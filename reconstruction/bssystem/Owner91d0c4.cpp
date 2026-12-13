// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// 0x91d0c4 Owner91d0c4 secondary-base adjustor thunk of the vector deleting destructor
// CI hash: 0x91d0c4 ??_EOwner91d0c4@@WBA@EAAPEAXI@Z
#include "Owner91d0c4.h"

// Defining the constructor emits the secondary vtable. Its destructor slot points to the
// compared adjustor thunk of the vector deleting destructor. The layout is inferred.
Owner91d0c4::Owner91d0c4() {}  // emission helper, not compared
