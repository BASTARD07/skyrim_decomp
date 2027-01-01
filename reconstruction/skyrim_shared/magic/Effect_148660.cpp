// Source exposure: mixed (pinned image, existing reconstruction headers and CrashLogger layouts).
// Code origin: revised the existing Effect_148660 draft to use the verified condition initializer.
// 0x148660 Effect::Function148660
// CI hash: 0x148660 ?Function148660@Effect@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: existing HasFlagBit and Effect::Function148660 from this unit on main.
#include "Effect_148660.h"

namespace {
// Test the requested bit in the owner's record flags.
inline bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}
}  // namespace

// Initialize the conditions unless the owner has form flag bit 3 set.
void Effect::Function148660(TESForm* a_owner)
{
    if (!HasFlagBit(a_owner->formFlags, 3)) {
        TESCondition::InitItemIfPresent(&conditions, a_owner);
    }
}
