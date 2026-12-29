// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the constructor of the object is the one the merged FreeFunction_1303a90.cpp (0x1303a90) has out of line, and the function itself is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1303660 std::allocate_shared<SharedObject1303660>
// CI hash: 0x1303660 ??$allocate_shared@VSharedObject1303660@@V?$HookAllocator1303660@VSharedObject1303660@@@@$$V@std@@YA?AV?$shared_ptr@VSharedObject1303660@@@0@AEBV?$HookAllocator1303660@VSharedObject1303660@@@@@Z
// Adapted bodies: the constructor of SharedObject1303660, from the merged FreeFunction_1303a90.cpp
#include "SharedObject1303660.h"

// Makes the object and its control block in one block of memory.
template std::shared_ptr<SharedObject1303660> std::allocate_shared<SharedObject1303660>(const HookAllocator1303660<SharedObject1303660>&);
