// Source exposure: mixed (the executable's run-time type information through Callback.h; CrashLogger PDB function boundaries through GuardedLogEmitters2.h; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; ResponseText is declared in Callback.h, and MoveFrom_12811d0 follows NarrowText::Append in unmapped/support/NarrowText_13341e0.h and FixedText128baf0::Append in unmapped/buffers/FixedText128baf0.cpp (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x12811d0 bnet::ResponseText::ResponseText(bnet::ResponseText&&)
// CI hash: 0x12811d0 ??0ResponseText@bnet@@QEAA@$$QEAU01@@Z
// Adapted bodies: MoveFrom_12811d0 from NarrowText_13341e0.h and FixedText128baf0.cpp (this project, CC0-1.0).
#include "ResponseText_12811d0.h"

namespace {

// Moves characters from a_src into a_dst and clears a_src, logging a warning if a_src.text is null with non-zero length.
// noexcept: the target's exception data has a terminate state covering this call sequence through clearing a_src.
static inline void MoveFrom_12811d0(bnet::ResponseText& a_dst, bnet::ResponseText& a_src) noexcept
{
    const std::size_t count = a_src.length;
    const char* const text = a_src.text;
    if (text) {
        if (count != 0) {
            GuardedLogEmitters2::Wrap1283470(&a_dst, true, InlineTextShared::text1acd350);
            std::size_t room = 0x1FF - a_dst.length;
            if (count < room) {
                room = count;
            }
            CheckedCopy1285e00::Copy(a_dst.text + a_dst.length, room, text, room);
            a_dst.length += room;
            a_dst.text[a_dst.length] = 0;
        }
    } else if (count) {
        if (!Function128c360(gLogChannel_20d5024, 3)) {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= 3) {
                Obj12586a0::Function12586a0(3, kText1acd380_12811d0, kText1acd328_12811d0);
            }
            if (Function128c1a0(3, gLogChannel_20d5024)) {
                Obj12586e0::Function12586e0(3, kText1acd380_12811d0, kText1acd328_12811d0);
            }
        }
    }
    a_src.length = 0;
    a_src.text[0] = 0;
}

}  // namespace

// Moves the text from a_other into this ResponseText and clears a_other.
bnet::ResponseText::ResponseText(ResponseText&& a_other) noexcept :
    length(0)
{
    text[0] = 0;
    MoveFrom_12811d0(*this, a_other);
}
