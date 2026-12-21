// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// TagField, TagField::TagField: CRASHLOGGER_PDB(59818@2026.10.24)
// TagFieldBase, RectF, g_defaultTagRect, left, top, right, bottom, field58, field60, field68: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RectF
{
    float left;
    float top;
    float right;
    float bottom;
};

static_assert(sizeof(RectF) == 0x10, "RectF size");

extern const __m128 g_defaultTagRect;

class TagFieldBase
{
public:
    TagFieldBase(void* a_parent, std::uint32_t a_flags, const RectF& a_rect);  // external
    virtual ~TagFieldBase();  // external

    std::uint32_t pad08;
    float bounds[4];
    std::uint8_t pad1C[0x3C];
};

static_assert(offsetof(TagFieldBase, bounds) == 0x0C, "TagFieldBase::bounds offset");
static_assert(sizeof(TagFieldBase) == 0x58, "TagFieldBase size");

class TagField : public TagFieldBase
{
public:
    explicit TagField(void* a_parent);  // compared: 0x12dbf0

    void* field58;
    void* field60;
    void* field68;
};

static_assert(offsetof(TagField, field58) == 0x58, "TagField::field58 offset");
static_assert(offsetof(TagField, field60) == 0x60, "TagField::field60 offset");
static_assert(offsetof(TagField, field68) == 0x68, "TagField::field68 offset");
