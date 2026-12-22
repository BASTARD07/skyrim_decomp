// Source exposure: mixed (the pinned image listing; the string class comes from the included header of 0xcfd1f0, which draws on CrashLogger names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xdf2690 Ownerdf2690::Functiondf2690
// Adapted bodies: none.
#include "Ownerdf2690_df2690.h"

// Puts the first string of the pair into a_out when it has a drive or a leading separator, or the pair has no second string; otherwise puts the second string, a separator if it lacks one, then the first string.
void Ownerdf2690::Functiondf2690(GString* a_out, const Pathdf2690* a_path)
{
    const GString& first = reinterpret_cast<const GString&>(a_path->unk08);
    const char* cursor = reinterpret_cast<const char*>((a_path->unk08 & ~kTagMaskdf2690) + kNameOffsetdf2690);
    if (cursor && *cursor) {
        int c = Calleed048a0(&cursor);
        if (c != kSlashdf2690 && c != kBackslashdf2690) {
            while (c != 0) {
                if (c == ':') {
                    c = Calleed048a0(&cursor);
                    if (c == kSlashdf2690 || c == kBackslashdf2690) {
                        a_out->copy(first);
                        return;
                    }
                } else if (c == kSlashdf2690 || c == kBackslashdf2690) {
                    break;
                }
                c = Calleed048a0(&cursor);
            }
            const std::uint64_t length = *reinterpret_cast<const std::uint64_t*>(a_path->unk10 & ~kTagMaskdf2690) & kLengthMaskdf2690;
            if (length > 0) {
                a_out->copy(reinterpret_cast<const GString&>(a_path->unk10));
                const char last = reinterpret_cast<const char*>((a_path->unk10 & ~kTagMaskdf2690) + kNameOffsetdf2690 - 1)[length];
                if (last != kBackslashdf2690 && last != kSlashdf2690) {
                    Calleecfdd30(a_out, g_text190b1c0, static_cast<std::uint64_t>(-1));
                }
                Calleecfd8e0(a_out, &first);
                return;
            }
        }
    }
    a_out->copy(first);
}
