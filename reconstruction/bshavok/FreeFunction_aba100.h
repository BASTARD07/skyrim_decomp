// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, the sources named there).
// Code origin: declarations follow the cited sibling; the texts are those of the pinned image.
// SPDX-License-Identifier: CC0-1.0
// BuiltinType, Unknown, Signed8, Signed16, Signed32, Signed64, Unsigned8, Unsigned16, Unsigned32, Unsigned64, Float32, Float64, Boolean, Void: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FreeFunction_aba100, g_name19bfdbc, g_name19bfdc4, g_name19bfdcc, g_name19bfdd4, g_name19bfdd8, g_name19bf278, g_name19bf270, g_name19bf288, g_name19bf280, g_name19bf2a0, g_name19bf298, g_name19bf2b8, g_name19bf2b0, g_name19bf3e0, g_name19bfde0, g_name19bf2c4, g_name19bfde8, g_name19bfdf8, g_name19bfe04, g_name19bfe10, g_name19bfe18, g_name19bfe20, g_name19bfe28, g_name19bfe30, g_name19bfe40, g_name19bfe50, g_name19bfe5c, g_name19bf258, g_name19bfe64: GUESS(low)
// hkSubString, hkBool: from the included header, labelled there
#pragma once

#include <cstdint>

#include "hkSubString.h"

// The built-in types that the name of a type can stand for.
enum BuiltinType : std::int32_t
{
    Unknown = 0,
    Signed8 = 4,
    Signed16,
    Signed32,
    Signed64,
    Unsigned8,
    Unsigned16,
    Unsigned32,
    Unsigned64,
    Float32,
    Float64,
    Boolean,
    Void
};

// The texts in the program, named by address.
extern const char g_name19bfdbc[];  // "float"
extern const char g_name19bfdc4[];  // "double"
extern const char g_name19bfdcc[];  // "short"
extern const char g_name19bfdd4[];  // "int"
extern const char g_name19bfdd8[];  // "long"
extern const char g_name19bf278[];  // "hkUint8"
extern const char g_name19bf270[];  // "hkInt8"
extern const char g_name19bf288[];  // "hkUint16"
extern const char g_name19bf280[];  // "hkInt16"
extern const char g_name19bf2a0[];  // "hkUint32"
extern const char g_name19bf298[];  // "hkInt32"
extern const char g_name19bf2b8[];  // "hkUint64"
extern const char g_name19bf2b0[];  // "hkInt64"
extern const char g_name19bf3e0[];  // "hkUlong"
extern const char g_name19bfde0[];  // "hkLong"
extern const char g_name19bf2c4[];  // "hkReal"
extern const char g_name19bfde8[];  // "hkFloat32"
extern const char g_name19bfdf8[];  // "hkFloat64"
extern const char g_name19bfe04[];  // "__int8"
extern const char g_name19bfe10[];  // "__int16"
extern const char g_name19bfe18[];  // "__int32"
extern const char g_name19bfe20[];  // "__int64"
extern const char g_name19bfe28[];  // "__uint8"
extern const char g_name19bfe30[];  // "__uint16"
extern const char g_name19bfe40[];  // "__uint32"
extern const char g_name19bfe50[];  // "__uint64"
extern const char g_name19bfe5c[];  // "char"
extern const char g_name19bf258[];  // "void"
extern const char g_name19bfe64[];  // "bool"

// The built-in type that a name stands for, or Unknown.
BuiltinType FreeFunction_aba100(const hkSubString* name);  // compared: 0xaba100
