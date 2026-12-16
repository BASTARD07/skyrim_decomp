// Source exposure: mixed (sibling decompilation; CrashLogger PDB name; pinned image listing).
// Code origin: adapted from the F3 sibling decompilation's float-to-int bit conversion.
// SPDX-License-Identifier: CC0-1.0
// FloatToInt: GUESS(low); descriptive name for the adapted conversion
// ahkpCharacterRigidBody::sub_1409CFDA0: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger member spelling of this address
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/base/math/types/hkmathtypes.cpp:57
#pragma once

#include <cstdint>
#include <cstddef>

int FloatToInt(float a_value);  // compared: 0xaabd30
