// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the sort step is the compiler's standard template; element type and order from the merged FreeFunction_138f780.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// _Insertion_sort_unchecked: OBSERVED; MSVC standard library template
// Entry138f780, Order138f780: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <algorithm>

#include "FreeFunction_138f780.h"

namespace std {

extern template Entry138f780* _Insertion_sort_unchecked(Entry138f780*, Entry138f780* const, Order138f780);

}  // namespace std
