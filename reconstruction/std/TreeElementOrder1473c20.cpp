// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1473c20 std::_Partition_by_median_guess_unchecked<>
// CI hash: 0x1473c20 ??$_Partition_by_median_guess_unchecked@PEAUTreeElement1343410@@UTreeElementOrder1473c20@@@std@@YA?AU?$pair@PEAUTreeElement1343410@@PEAU1@@0@PEAUTreeElement1343410@@0UTreeElementOrder1473c20@@@Z
// Adapted bodies: none
#include "TreeElementOrder1473c20.h"

// The step of the standard sort that splits the elements of an array around a middle one; the array is sorted by name after parsing.
template std::pair<TreeElement1343410*, TreeElement1343410*> std::_Partition_by_median_guess_unchecked<TreeElement1343410*, TreeElementOrder1473c20>(
    TreeElement1343410*, TreeElement1343410*, TreeElementOrder1473c20);
