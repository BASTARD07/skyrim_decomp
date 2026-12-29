// Source exposure: mixed (pinned image listing and merged scatter-table iterator in FreeFunction_53c990.h).
// Code origin: original reconstruction from the pinned image listing, with the merged iterator pattern.
// SPDX-License-Identifier: CC0-1.0
// 0x3ea820 ClipTable3ea820::Visit
// CI hash: 0x3ea820 ?Visit@ClipTable3ea820@@QEBAIAEBUFileVisitor_3e9050@@@Z
// Adapted bodies: none.
#include "ClipTable3ea820_3ea820.h"

// Query event times for clips that pass the name and start-event filters.
unsigned ClipTable3ea820::Visit(const FileVisitor_3e9050&) const
{
    auto cursor = first();
    const auto* limit = entries ? entries + count : nullptr;
    for (; cursor.current != limit; ++cursor) {
        auto* clip = cursor.current->clip;
        if (!clip) {
            continue;
        }
        float start = 0.0f;
        float end = 0.0f;
        if (!clip->FindTime(ClipKeys3ea820::Keys()->start, start)) {
            continue;
        }
        char text[1000];
        strcpy_s(text, sizeof(text), cursor.current->name);
        _strlwr_s(text, sizeof(text));
        if (std::strncmp(text, g_clipPrefix, 6) == 0 || std::strstr(text, g_clipPart)) {
            continue;
        }
        clip->FindTime(ClipKeys3ea820::Keys()->end, end);
        float low = FLT_MAX;
        float high = FLT_MAX;
        clip->FindTime(ClipKeys3ea820::Keys()->left, low);
        clip->FindTime(ClipKeys3ea820::Keys()->right, high);
        float trigger = 0.0f;
        if (clip->FindTime(ClipKeys3ea820::Keys()->alternate, trigger)) {
            clip->FindTime(ClipKeys3ea820::Keys()->last, end);
        }
    }
    return 1;
}
