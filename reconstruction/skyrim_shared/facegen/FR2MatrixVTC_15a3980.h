// Source exposure: mixed (the pinned image listing; through the included header, the sources it names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// FR2MatrixVTC: from FR2MatrixVTC_15a4970.h, labelled there
// AppendRows, kAppendRowsLine, a_first, a_second: GUESS(low)
// Owner: none established; the function has no object of its own.
#pragma once

#include "FR2MatrixVTC_15a4970.h"

// The source line of the check in AppendRows.
constexpr std::int32_t kAppendRowsLine = 0x504;

template <class T>
FR2MatrixVTC<T> AppendRows(const FR2MatrixVTC<T>& a_first, const FR2MatrixVTC<T>& a_second);  // compared: 0x15a3980
