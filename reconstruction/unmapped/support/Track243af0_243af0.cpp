// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x243af0 Track243af0::Read
// CI hash: 0x243af0 ?Read@Track243af0@@QEBA_NMPEAM@Z
// Adapted bodies: none.
#include "Track243af0_243af0.h"

// Sample one frame, reporting whether any output channel changed.
bool Track243af0::Read(float time, float* output) const
{
    bool changed = false;
    time += Delay();
    const unsigned width = enabled ? 17 : 0;
    if (enabled) {
        if (time > End()) {
            for (unsigned i = 0; i < width; ++i) {
                if (output[i] != 0.0f) {
                    changed = true;
                    i = width;
                }
            }
            std::memset(output, 0, 17 * sizeof(float));
        } else {
            unsigned frame = static_cast<unsigned>((time - Delay()) / kInterval);
            float blend = 1.0f;
            if (frame >= count) {
                // NOTE: the original measures the blend from End() even on this side of the cutoff.
                blend = (1.0f - (time - End())) * 5.0f;
                if (blend < 0.0f) {
                    // NOTE: the original measures the blend from End() even on this side of the cutoff.
                blend = 0.0f;
                }
                if (blend > 1.0f) {
                    // NOTE: the original measures the blend from End() even on this side of the cutoff.
                blend = 1.0f;
                }
                frame = count > 1 ? count - 1 : 0;
            }

            for (unsigned i = 0; i < width; ++i) {
                if (blend * channels[frame][i] != output[i]) {
                    changed = true;
                    i = width;
                }
            }
            if (blend == 1.0f) {
                memcpy_s(output, 17 * sizeof(float), channels[frame], 17 * sizeof(float));
            } else {
                for (unsigned i = 0; i < width; ++i) {
                    output[i] = blend * channels[frame][i];
                }
            }
        }
    }
    return changed;
}
