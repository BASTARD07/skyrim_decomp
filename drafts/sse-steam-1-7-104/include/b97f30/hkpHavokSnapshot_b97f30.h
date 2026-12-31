// Source exposure: mixed (the pinned image listing and its reflection data; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and names from the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkRootLevelContainer, NamedVariant, namedVariants, name, className, variant: OBSERVED STANDIN; names and offsets from the image's reflection data of hkRootLevelContainer and hkRootLevelContainerNamedVariant
// hkClass: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// hkRefVariant: SYMBOLS(tesv-2013-map); as in the merged hkRefVariant_bfab20.h, declared again because that header has no way to set it
// hkRefVariant::Set, hkRefVariant::GetClass, NamedVariant::Set, GetClassName_ab16c0, Save_b97f30, SaveContainer_b98100, a_object, a_class, a_writer, a_flags, a_userData, a_listener, g_class32612d0: GUESS(low)
// ConvertListener: from the merged hkpHavokSnapshot_b97b50.h by name only
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bshavok/hkReferencedObject_af3a50.h"

class hkClass;
class hkStreamWriter;

const char* GetClassName_ab16c0(const hkClass* a_class);  // callee at 0xab16c0

// A counted object that knows its class.
class hkRefVariant : public hkRefPtr<hkReferencedObject>
{
public:
    void           Set(void* a_object, const hkClass* a_class);  // callee at 0xbfaae0
    const hkClass* GetClass() const;                             // callee at 0xbfab20
};

// What a file holds at the top: a list of named objects.
struct hkRootLevelContainer
{
    struct NamedVariant
    {
        // Stores an object under a name.
        void Set(const char* a_name, void* a_object, const hkClass* a_class)
        {
            name = a_name;
            variant.Set(a_object, a_class);
            className = variant.GetClass() ? GetClassName_ab16c0(variant.GetClass()) : nullptr;
        }

        hkStringPtr  name;       // 00
        hkStringPtr  className;  // 08
        hkRefVariant variant;    // 10
    };
    static_assert(sizeof(NamedVariant) == 0x18, "NamedVariant size");

    // hot path: Havok inlines the release of its arrays into the code that owns them, as hkArray does
    __forceinline ~hkRootLevelContainer() {}

    hkArray<NamedVariant> namedVariants;  // 00
};

extern const hkClass g_class32612d0;  // data at 0x32612d0, describes hkRootLevelContainer

hkBool SaveContainer_b98100(const void* a_object, const hkClass* a_class, hkStreamWriter* a_writer, std::uint32_t a_flags, const void* a_userData, void* a_listener);  // callee at 0xb98100
hkBool Save_b97f30(void* a_object, const hkClass* a_class, hkStreamWriter* a_writer, std::uint32_t a_flags, const void* a_userData);  // compared: 0xb97f30
