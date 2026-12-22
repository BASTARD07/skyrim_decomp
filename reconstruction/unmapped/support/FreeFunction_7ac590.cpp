// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7ac590 Function7ac590
// Adapted bodies: none
#include "FreeFunction_7ac590.h"

// Writes a four-byte float value to the context buffer and returns true.
bool Function7ac590(Context_7ac590* a_ctx, float a_value)
{
    a_ctx->buffer->Write_639f00(&a_value, 4u, 4u, 0u);
    return true;
}
