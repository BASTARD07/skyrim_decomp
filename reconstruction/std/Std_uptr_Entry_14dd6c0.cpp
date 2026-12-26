// Source exposure: binary-analysis
// Code origin: adapted from the merged twin 0xf5b390 (std/Std_uptr_std__string_f5b390) and written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14dd6c0 Entry_14dd6c0::vector_deleting_dtor
// CI hash: 0x14dd6c0 ??_EEntry_14dd6c0@@QEAAPEAXI@Z
// Adapted bodies: the compared body is adapted from the merged twin 0xf5b390 (std/Std_uptr_std__string_f5b390).
#include "Std_uptr_Entry_14dd6c0.h"

// Compared is the deleting destructor the compiler makes for an array of these entries.
template class std::unique_ptr<Entry_14dd6c0[]>;
