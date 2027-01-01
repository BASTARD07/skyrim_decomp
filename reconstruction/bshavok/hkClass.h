// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// hkClass, hkClassEnum, hkClassMember, hkCustomAttributes, hkFlags_hkClass__FlagValues_uint32: CRASHLOGGER_PDB(59818@2026.10.24)
// m_name, m_parent, m_objectSize, m_numImplementedInterfaces, m_declaredEnums, m_numDeclaredEnums, m_declaredMembers, m_numDeclaredMembers, m_defaults, m_attributes, m_flags, m_describedVersion: CRASHLOGGER_PDB(59818@2026.10.24)
// hkClass::hasVtable, getNumInterfaces, getNumEnums, getNumMembers, getDeclaredEnum, getDeclaredMember: CRASHLOGGER_PDB(59818@2026.10.24)
// getParent, GetName, GetObjectSize, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../generated/crashlogger_pdb/types/hkFlags_hkClass__FlagValues_uint32.h"

struct hkClassEnum;
struct hkClassMember;
struct hkCustomAttributes;

class hkClass
{
public:
    const char* GetName() const;         // callee at 0xab16c0
    hkClass* getParent() const;
    std::int32_t getNumInterfaces() const;
    std::int32_t getNumEnums() const;
    hkClassEnum* getDeclaredEnum(std::int32_t a_index);
    std::int32_t getNumMembers() const;
    hkClassMember* getDeclaredMember(std::int32_t a_index);
    std::int32_t GetObjectSize() const;  // callee at 0xab1cb0
    bool* hasVtable(bool* a_result) const;

    char*                             m_name;                      // 00
    hkClass*                          m_parent;                    // 08
    std::int32_t                      m_objectSize;                // 10
    std::int32_t                      m_numImplementedInterfaces;  // 14
    hkClassEnum*                      m_declaredEnums;             // 18
    std::int32_t                      m_numDeclaredEnums;          // 20
    hkClassMember*                    m_declaredMembers;           // 28
    std::int32_t                      m_numDeclaredMembers;        // 30
    void*                             m_defaults;                  // 38
    hkCustomAttributes*               m_attributes;                // 40
    hkFlags_hkClass__FlagValues_uint32 m_flags;                     // 48
    std::int32_t                      m_describedVersion;          // 4C
};
static_assert(sizeof(hkClass) == 0x50, "hkClass size");
static_assert(offsetof(hkClass, m_name) == 0x00, "hkClass::m_name offset");
static_assert(offsetof(hkClass, m_parent) == 0x08, "hkClass::m_parent offset");
static_assert(offsetof(hkClass, m_objectSize) == 0x10, "hkClass::m_objectSize offset");
static_assert(offsetof(hkClass, m_numImplementedInterfaces) == 0x14, "hkClass::m_numImplementedInterfaces offset");
static_assert(offsetof(hkClass, m_declaredEnums) == 0x18, "hkClass::m_declaredEnums offset");
static_assert(offsetof(hkClass, m_numDeclaredEnums) == 0x20, "hkClass::m_numDeclaredEnums offset");
static_assert(offsetof(hkClass, m_declaredMembers) == 0x28, "hkClass::m_declaredMembers offset");
static_assert(offsetof(hkClass, m_numDeclaredMembers) == 0x30, "hkClass::m_numDeclaredMembers offset");
static_assert(offsetof(hkClass, m_defaults) == 0x38, "hkClass::m_defaults offset");
static_assert(offsetof(hkClass, m_attributes) == 0x40, "hkClass::m_attributes offset");
static_assert(offsetof(hkClass, m_flags) == 0x48, "hkClass::m_flags offset");
static_assert(offsetof(hkClass, m_describedVersion) == 0x4C, "hkClass::m_describedVersion offset");
