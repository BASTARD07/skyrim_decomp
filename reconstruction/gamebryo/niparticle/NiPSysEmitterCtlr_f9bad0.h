// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original reconstruction from the pinned image listing.
// NiPSysEmitterCtlr::InterpolatorIsCorrectType: CRASHLOGGER_PDB(59818@2026.10.24)
// TypeInfo, InterpolatorBase, GetTypeInfo, IsTypeKindOf, g_interpType0, g_interpType1, g_interpType2, g_interpType3, unk01: GUESS(low)
#pragma once

#include <cstdint>

struct TypeInfo
{
    const char*     name;  // 00
    const TypeInfo* base;  // 08
};

extern TypeInfo g_interpType0;
extern TypeInfo g_interpType1;
extern TypeInfo g_interpType2;
extern TypeInfo g_interpType3;

class InterpolatorBase
{
public:
    virtual ~InterpolatorBase();                  // 00
    virtual void            unk01();              // 01
    virtual const TypeInfo* GetTypeInfo() const;  // 02 (+0x10)
};

// Checks whether an object's runtime type chain contains the target type descriptor.
inline bool IsTypeKindOf(const TypeInfo* a_targetType, const InterpolatorBase* a_obj)
{
    if (!a_obj) {
        return false;
    }
    for (const TypeInfo* info = a_obj->GetTypeInfo(); info; info = info->base) {
        if (info == a_targetType) {
            return true;
        }
    }
    return false;
}

class NiPSysEmitterCtlr
{
public:
    bool InterpolatorIsCorrectType(InterpolatorBase* a_interpolator, std::uint16_t a_index) const;  // compared: 0xf9bad0
};
