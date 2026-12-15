// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf8d110 BSTreadTransfInterpolator::Update1
// CI hash: 0xf8d110 ?Update1@BSTreadTransfInterpolator@@QEAA_NMPEAVNiObjectNET@@@Z
// Adapted bodies: none
#include "BSTreadTransfInterpolator_f8d110.h"

// Moves the tread to a_time and records the position change, wrapping when time runs backwards.
bool BSTreadTransfInterpolator::Update1(float a_time, NiObjectNET*)
{
    const TreadData* data = treadData;
    std::uint32_t count = data->count;
    std::uint32_t unk20 = data->unk20;
    std::uint8_t flag = data->flag;
    const void* values = data->values;
    if (count != 0) {
        std::uint32_t cursor = unk2C;
        float newPosition = SampleTread(a_time, values, unk20, count, &cursor, flag);
        unk2C = cursor;
        float previous = position;
        if (a_time < lastTime && newPosition < previous) {
            delta = (1.0f - previous) + newPosition;
        } else {
            delta = newPosition - previous;
        }
        position = newPosition;
    }
    lastTime = a_time;
    return true;
}
