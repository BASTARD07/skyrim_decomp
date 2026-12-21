// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction. Stamped as a twin of matched 0x11eba60 (leaves/StateQueries): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x11eba30 Owner11eba30::Function11eba30
// CI hash: 0x11eba30 ?Function11eba30@Owner11eba30@@SA_NPEAUWriteBuffer@StateQueryData@@_K@Z
#include "Owner11eba30.h"
#include <cstring>

using namespace StateQueryData;

// Write and advance only when the value fits.
bool Owner11eba30::Function11eba30(WriteBuffer* buffer, unsigned long long value)
{
    auto end = buffer->start + buffer->capacity;
    bool fits = buffer->cursor <= end - sizeof(value);
    if (fits) {
        std::memcpy(buffer->cursor, &value, sizeof(value));
        buffer->cursor += sizeof(value);
    }
    return fits;
}
