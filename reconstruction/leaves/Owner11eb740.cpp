// Source exposure: binary-analysis (pinned image listings and project boundary metadata).
// Code origin: original from local analysis. Adapted bodies: none. Stamped as a twin of matched 0x11eb710 (leaves/TableQueries): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x11eb740 Owner11eb740::Function11eb740
// CI hash: 0x11eb740 ?Function11eb740@Owner11eb740@@SA_NPEAUReader@QueryData@@PEA_K@Z
#include "Owner11eb740.h"

using namespace QueryData;

// Consume a complete entry when one remains.
bool Owner11eb740::Function11eb740(Reader* reader, Size* out)
{
    const bool valid = reader->cursor <= reader->base + reader->length - sizeof(Size);
    if (valid) {
        *out = *reinterpret_cast<const Size*>(reader->cursor);
        reader->cursor += sizeof(Size);
    }
    return valid;
}
