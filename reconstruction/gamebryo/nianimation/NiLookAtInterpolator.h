// Source exposure: mixed (local binary analysis and public names).
// Code origin: original reconstruction from the pinned image listing for SetUpDependencies; IsTransformValueSupported synthesized from the bounded const-return leaf template.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none. IsTransformValueSupported is synthesized from the bounded leaf template; SetUpDependencies is an original reconstruction from the listed calls.
// NiLookAtInterpolator: EXE_RTTI
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// SetUpDependencies: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, BSFixedString::BSFixedString, BSFixedString::~BSFixedString, BSFixedString::Copy, emptyLookAtName, lookAt, targetName, name: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); shape and names
// BSFixedString layout, NiAVObject name offset: GUESS(low)
// NiAVObject, unknown00: GUESS(low)
#pragma once
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString(const char* a_string);
    ~BSFixedString();
    void Copy(const BSFixedString& a_rhs);

    const char* value;
};
extern const BSFixedString emptyLookAtName;

class NiAVObject
{
public:
    std::uint8_t unknown00[0x10];
    BSFixedString name;  // 10
};

// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
class NiLookAtInterpolator
{
public:
    virtual std::uint8_t IsTransformValueSupported() const;
    bool SetUpDependencies();

    std::uint8_t unknown08[0x18];  // 08
    NiAVObject* lookAt;            // 20
    BSFixedString targetName;      // 28
    std::uint8_t unknown30[0x38];  // 30
};
