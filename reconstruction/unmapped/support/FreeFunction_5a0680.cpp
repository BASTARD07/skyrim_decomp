// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x5a0680 PasteCentred5a0680
// CI hash: 0x5a0680 ?PasteCentred5a0680@@YAXPEAUPicture59fc90@@PEBU1@@Z
#include "FreeFunction_5a0680.h"

#include <cmath>

// Copies the source to the top of the target, centred from left to right, and then lays a soft shadow over the
// target on both sides of it. Columns of the source that fall outside the target are left out.
void PasteCentred5a0680(Picture59fc90* target, const Picture59fc90* source)
{
    const int sourceWidth = source->width;
    const int sourceHeight = source->height;
    const int left = static_cast<int>(target->width * 0.5f - source->width * 0.5f);

    for (int y = 0; y < sourceHeight; ++y) {
        for (int x = 0; x < sourceWidth; ++x) {
            const int targetX = left + x;
            if (targetX >= 0 && targetX < target->width) {
                const int targetPixel = (y * target->width + targetX) * 4;
                const int sourcePixel = (y * source->width + x) * 4;
                Channel(target, targetPixel, 0) = Channel(source, sourcePixel, 0);
                Channel(target, targetPixel, 1) = Channel(source, sourcePixel, 1);
                Channel(target, targetPixel, 2) = Channel(source, sourcePixel, 2);
                Channel(target, targetPixel, 3) = Channel(source, sourcePixel, 3);
            }
        }
    }

    // The shadow is 200 pixels wide, or nearly the whole border when that is narrow.
    int shadowWidth;
    if (200 < left / 2) {
        shadowWidth = 200;
    } else {
        shadowWidth = left - 20;
    }

    constexpr float pi = 3.14159274f;
    for (int distance = 0; distance < shadowWidth; ++distance) {
        // The brightness rises from 0.2 beside the source to 1 at the far edge of the shadow.
        const float shade = std::cos(distance * (1.0f / shadowWidth) * pi) * 0.4f;
        for (int y = 0; y < sourceHeight; ++y) {
            const int leftPixel = (y * target->width - distance + left - 1) * 4;
            Channel(target, leftPixel, 0) = static_cast<std::uint8_t>(Channel(target, leftPixel, 0) * (0.6f - shade));
            Channel(target, leftPixel, 1) = static_cast<std::uint8_t>(Channel(target, leftPixel, 1) * (0.6f - shade));
            Channel(target, leftPixel, 2) = static_cast<std::uint8_t>(Channel(target, leftPixel, 2) * (0.6f - shade));

            const int rightPixel = (y * target->width + distance + left + sourceWidth) * 4;
            Channel(target, rightPixel, 0) = static_cast<std::uint8_t>(Channel(target, rightPixel, 0) * (0.6f - shade));
            Channel(target, rightPixel, 1) = static_cast<std::uint8_t>(Channel(target, rightPixel, 1) * (0.6f - shade));
            Channel(target, rightPixel, 2) = static_cast<std::uint8_t>(Channel(target, rightPixel, 2) * (0.6f - shade));
        }
    }
}
