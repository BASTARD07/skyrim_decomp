// Source exposure: mixed (the pinned image listing, its strings and its table of member types; the Fallout 4 sibling, named for a resemblance only; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the error report follows bshavok/FreeFunction_abb230.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417f0000_a_f4.cpp:132 resembles getMemberSize (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for the stream object.
// 0xb2f5d0 getMemberSize
// CI hash: 0xb2f5d0 ?getMemberSize@@YAHAEBVhkClassMember@@AEBULayoutRules@hkStructureLayout@@H@Z
// Adapted bodies: the error report, from bshavok/FreeFunction_abb230.cpp (MIT).
// kMessageError, kUnknownTypeId, kUnknownTypeLine, kBufferSize, kCountSize, size, buffer, stream: GUESS(low)
#include "FreeFunction_b2f5d0.h"

namespace
{
    constexpr std::int32_t kMessageError = 3;
    constexpr std::int32_t kUnknownTypeId = 0x50A18B58;
    constexpr std::int32_t kUnknownTypeLine = 201;
    constexpr std::int32_t kBufferSize = 512;
    constexpr std::int32_t kCountSize = 4;
}

// How many bytes a member of the given type takes under the given layout rules. Only pointers differ from one layout to another.
std::int32_t getMemberSize(const hkClassMember& a_member, const hkStructureLayout::LayoutRules& a_rules, std::int32_t a_type)
{
    std::int32_t size = 0;
    switch (a_type) {
    case hkClassMember::kBool:
    case hkClassMember::kChar:
    case hkClassMember::kInt8:
    case hkClassMember::kUint8:
    case hkClassMember::kInt16:
    case hkClassMember::kUint16:
    case hkClassMember::kInt32:
    case hkClassMember::kUint32:
    case hkClassMember::kInt64:
    case hkClassMember::kUint64:
    case hkClassMember::kReal:
    case hkClassMember::kVector4:
    case hkClassMember::kQuaternion:
    case hkClassMember::kMatrix3:
    case hkClassMember::kRotation:
    case hkClassMember::kQsTransform:
    case hkClassMember::kMatrix4:
    case hkClassMember::kTransform:
    case hkClassMember::kEnum:
    case hkClassMember::kFlags:
    case hkClassMember::kHalf:
        size = a_member.getSizeInBytes();
        break;
    case hkClassMember::kPointer:
    case hkClassMember::kFunctionPointer:
    case hkClassMember::kCString:
    case hkClassMember::kUlong:
    case hkClassMember::kStringPtr:
        size = a_rules.pointerSize;
        size *= a_member.getCstyleArraySize() ? a_member.getCstyleArraySize() : 1;
        break;
    case hkClassMember::kVariant:
        size = 2 * a_rules.pointerSize;
        break;
    case hkClassMember::kRelArray:
        size = kCountSize;
        break;
    case hkClassMember::kArray:
        size = kCountSize;  // one number more than a simple array has
        // fall through
    case hkClassMember::kSimpleArray:
        size += a_rules.pointerSize + kCountSize;
        break;
    case hkClassMember::kStruct:
        size = a_member.getStructClass()->getObjectSize();
        size *= a_member.getCstyleArraySize() ? a_member.getCstyleArraySize() : 1;
        break;
    case hkClassMember::kZero:
        size = getMemberSize(a_member, a_rules, a_member.m_subtype);
        break;
    case hkClassMember::kHomogeneousArray:
        size = 2 * a_rules.pointerSize + kCountSize;
        break;
    case hkClassMember::kInplaceArray:
        break;
    default:
        {
            char        buffer[kBufferSize];
            hkErrStream stream(buffer, sizeof(buffer));
            stream << g_text19e6318;
            if (g_hkError->Message(kMessageError, kUnknownTypeId, buffer, g_file19e6358, kUnknownTypeLine)) {
                __debugbreak();  // the break the reporter asked for
            }
            break;
        }
    }
    return size;
}
