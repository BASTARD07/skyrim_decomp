// Source exposure: binary-analysis (pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from local analysis. Stamped as a twin of matched 0x11eb650 (leaves/RecordUpdates): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x11eb680 Owner11eb680::Function11eb680
// CI hash: 0x11eb680 ?Function11eb680@Owner11eb680@@SA_NPEAUTransferBuffer@RecordUpdateData@@PEAG@Z
#include "Owner11eb680.h"
#include <string.h>

using namespace RecordUpdateData;

// Read one value and advance only if there is room.
bool Owner11eb680::Function11eb680(TransferBuffer* buffer, unsigned short* output)
{
    bool fits = buffer->cursor <= buffer->start + buffer->capacity - sizeof(unsigned short);
    if (fits) {
        memcpy(output, buffer->cursor, sizeof(*output));
        buffer->cursor += sizeof(unsigned short);
    }
    return fits;
}
