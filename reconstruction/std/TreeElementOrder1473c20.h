// Source exposure: mixed (the pinned image listing; declarations of unmapped/support/TreeArray1343410_1343410.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// TreeElementOrder1473c20, a_left, a_right: GUESS(low) STANDIN; the type of the comparison does not show in the compared code
// TreeElement1343410, Compare, name: from unmapped/support/TreeArray1343410_1343410.h, labelled there
#pragma once

#include <algorithm>
#include <utility>

#include "../unmapped/support/TreeArray1343410_1343410.h"

// Orders the values of a parsed text by their names.
struct TreeElementOrder1473c20
{
    // Whether a_left comes before a_right by name.
    bool operator()(const TreeElement1343410& a_left, const TreeElement1343410& a_right) const
    {
        return a_left.name.Compare(a_right.name) < 0;
    }
};
