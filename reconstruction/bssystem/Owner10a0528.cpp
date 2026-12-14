// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// 0x10a0528 Owner10a0528 secondary-base adjustor thunk of the vector deleting destructor
// CI hash: 0x10a0528 ??_EOwner10a0528@@WGI@EAAPEAXI@Z
#include "Owner10a0528.h"

// Defining the constructor emits the secondary vtable. Its destructor slot points to the
// compared adjustor thunk of the vector deleting destructor. The layout is inferred.
Owner10a0528::Owner10a0528() {}  // emission helper, not compared
