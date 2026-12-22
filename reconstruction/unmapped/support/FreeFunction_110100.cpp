// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x110100 Function110100
// Adapted bodies: none
#include "FreeFunction_110100.h"

#include <new>
#include <utility>

// Move-constructs a std::string into *a_buf->end08 and advances end08.
void Function110100(Buffer110100* a_buf, std::string* a_src)
{
    ::new (static_cast<void*>(a_buf->end08)) std::string(std::move(*a_src));
    ++a_buf->end08;
}
