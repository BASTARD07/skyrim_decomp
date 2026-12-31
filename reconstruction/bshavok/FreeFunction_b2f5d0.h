// Source exposure: mixed (the pinned image listing, its strings and its table of member types; CrashLogger PDB names; 2013 map names; community declarations; the merged error report of FreeFunction_abb230.h; names from the public Fallout 4 sibling decompilation, which is also named for a resemblance; through hkReferencedObject.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the stream and error declarations follow bshavok/FreeFunction_abb230.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417f0000_a_f4.cpp:132 resembles getMemberSize (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// getMemberSize: OBSERVED; the error text of the function names it
// kBool, kChar, kInt8, kUint8, kInt16, kUint16, kInt32, kUint32, kInt64, kUint64, kReal, kVector4, kQuaternion, kMatrix3, kRotation, kQsTransform, kMatrix4, kTransform, kZero, kPointer, kFunctionPointer, kArray, kInplaceArray, kEnum, kStruct, kSimpleArray, kHomogeneousArray, kVariant, kCString, kUlong, kFlags, kHalf, kStringPtr, kRelArray: OBSERVED; after the type names in the image's table of member types
// hkClassMember, hkClass, m_name, m_class, m_enum, m_type, m_subtype, m_cArraySize, m_flags, m_offset, m_attributes: CRASHLOGGER_PDB(59818@2026.10.24)
// Type: GUESS(low)
// getSizeInBytes, getCstyleArraySize, getStructClass, getObjectSize: GUESS(low); named for what the callees read
// hkStructureLayout, LayoutRules: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in bshavok/hkObjectSerialize_1159930.h
// m_rules, pointerSize, littleEndian, reusePadding, emptyBaseOptimization: GUESS(low); as in that header
// hkOstream, hkOstream::operator<<, hkErrStream, hkErrStream::hkErrStream: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkOstream::~hkOstream, hkStreamWriter: SYMBOLS(tesv-2013-map); as in the merged hkgpConvexHull_10f36d0.h
// hkOstream::writer, a_text, a_buffer, a_size: GUESS(low); as in bshavok/FreeFunction_abb230.h
// hkError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial form of the declaration in bshavok/bhkRigidBody.h
// hkError::Message, g_hkError, a_message, a_id, a_description, a_file, a_line: GUESS(low); as in bshavok/bhkRigidBody.h
// g_text19e6318, g_file19e6358, a_member, a_rules, a_type: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject.h"

class hkStreamWriter;

class hkClass
{
public:
    std::int32_t getObjectSize() const;  // callee at 0xab1cb0
};

// Describes one member of a class.
class hkClassMember
{
public:
    enum Type : std::int32_t
    {
        kBool = 1,
        kChar = 2,
        kInt8 = 3,
        kUint8 = 4,
        kInt16 = 5,
        kUint16 = 6,
        kInt32 = 7,
        kUint32 = 8,
        kInt64 = 9,
        kUint64 = 10,
        kReal = 11,
        kVector4 = 12,
        kQuaternion = 13,
        kMatrix3 = 14,
        kRotation = 15,
        kQsTransform = 16,
        kMatrix4 = 17,
        kTransform = 18,
        kZero = 19,
        kPointer = 20,
        kFunctionPointer = 21,
        kArray = 22,
        kInplaceArray = 23,
        kEnum = 24,
        kStruct = 25,
        kSimpleArray = 26,
        kHomogeneousArray = 27,
        kVariant = 28,
        kCString = 29,
        kUlong = 30,
        kFlags = 31,
        kHalf = 32,
        kStringPtr = 33,
        kRelArray = 34,
    };

    std::int32_t   getSizeInBytes() const;      // callee at 0xab0ae0
    const hkClass* getStructClass() const;      // callee at 0xab1030
    std::int32_t   getCstyleArraySize() const;  // callee at 0xab1060

    const char*    m_name;        // 00
    const hkClass* m_class;       // 08
    const void*    m_enum;        // 10
    std::uint8_t   m_type;        // 18
    std::uint8_t   m_subtype;     // 19
    std::int16_t   m_cArraySize;  // 1A
    std::uint16_t  m_flags;       // 1C
    std::uint16_t  m_offset;      // 1E
    const void*    m_attributes;  // 20
};
static_assert(sizeof(hkClassMember) == 0x28, "hkClassMember size");

// How a compiler lays out structures.
struct hkStructureLayout
{
    struct LayoutRules
    {
        std::uint8_t pointerSize;            // 00
        std::uint8_t littleEndian;           // 01
        std::uint8_t reusePadding;           // 02
        std::uint8_t emptyBaseOptimization;  // 03
    };

    LayoutRules m_rules;  // 00
};
static_assert(sizeof(hkStructureLayout) == 0x4, "hkStructureLayout size");

// Writes text to a stream writer.
class hkOstream : public hkReferencedObject
{
public:
    ~hkOstream() override;  // callee at 0xaaeed0

    hkOstream& operator<<(const char* a_text);  // callee at 0xaaf000

    hkStreamWriter* writer;  // 10
};
static_assert(sizeof(hkOstream) == 0x18, "hkOstream size");

// A stream that writes its text into a buffer of the caller.
class hkErrStream : public hkOstream
{
public:
    hkErrStream(void* a_buffer, std::int32_t a_size);  // callee at 0xaa6e90
};
static_assert(sizeof(hkErrStream) == 0x18, "hkErrStream size");

// Havok's error reporter.
class hkError : public hkReferencedObject
{
public:
    virtual std::int32_t Message(std::int32_t a_message, std::int32_t a_id, const char* a_description, const char* a_file, std::int32_t a_line);  // 03
};

extern hkError* g_hkError;  // rva: 0x325a898

extern const char g_text19e6318[];  // the text of the error
extern const char g_file19e6358[];  // the name of the source file

// How many bytes a member of the given type takes under the given layout rules.
std::int32_t getMemberSize(const hkClassMember& a_member, const hkStructureLayout::LayoutRules& a_rules, std::int32_t a_type);  // compared: 0xb2f5d0
