// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x12dbf0 TagField::ctor
// Adapted bodies: none
#include "TagField_12dbf0.h"

namespace
{
    // Unpacks the default four-float widget rectangle from the aligned constant vector.
    inline RectF MakeDefaultTagRect()
    {
        RectF rect;
        // Store the four default rectangle bounds into the stack struct.
        _mm_storeu_ps(&rect.left, g_defaultTagRect);
        return rect;
    }
}

// Constructs a TagField widget with default base parameters, clears its derived pointers,
// and initializes its layout bounds.
TagField::TagField(void* a_parent)
    : TagFieldBase(a_parent, 0, MakeDefaultTagRect())
{
    field58 = nullptr;
    field60 = nullptr;
    field68 = nullptr;
    bounds[0] = 2050.0f;
    bounds[1] = 250.0f;
    bounds[2] = 3750.0f;
    bounds[3] = 350.0f;
}
