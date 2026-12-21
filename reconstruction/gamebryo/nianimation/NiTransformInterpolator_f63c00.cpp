// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the per-channel value pick, the
// key-count guard and the sentinel compare were read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf63c00 NiTransformInterpolator::Functionf63c00
// Adapted bodies: none. The body is written from the listing alone; the compiled sibling of the same
// class shows the same shape but was not opened while drafting.
#include "NiTransformInterpolator_f63c00.h"

// The guard asks the interpolator's own vftable for the channel's key count. Slot 0x1D0 is the
// key-count query of the key-based interpolator chain; a channel that carries no keys reports zero,
// so the call is spelled with a 32-bit result and the channel forwarded as is.
// The slot is re-read from the object on every path because the call may replace the table.
namespace
{
    using KeyCountQuery = std::uint32_t (*)(const void*, std::uint16_t);

    // QueryChannelKeyCount: GUESS(low); inline helper reached from the compared function 0xf63c00, so it carries no line of its own
    inline std::uint32_t QueryChannelKeyCount(const void* a_object, std::uint16_t a_channel)
    {
        void* const* const vftable = *static_cast<void* const* const*>(a_object);
        return reinterpret_cast<KeyCountQuery>(vftable[0x1D0 / sizeof(void*)])(a_object, a_channel);
    }
}

bool NiTransformInterpolator::Functionf63c00(std::uint16_t a_channel) const
{
    switch (a_channel) {
    case 0:
        if (data != nullptr && QueryChannelKeyCount(this, a_channel) != 0) {
            return false;
        }
        return -3.4028234663852886e+38f != value.translate.x;
    case 1:
        if (data != nullptr && QueryChannelKeyCount(this, a_channel) != 0) {
            return false;
        }
        return -3.4028234663852886e+38f != value.rotate.x;
    case 2:
        if (data != nullptr && QueryChannelKeyCount(this, a_channel) != 0) {
            return false;
        }
        return -3.4028234663852886e+38f != value.scale;
    default:
        return false;
    }
}
