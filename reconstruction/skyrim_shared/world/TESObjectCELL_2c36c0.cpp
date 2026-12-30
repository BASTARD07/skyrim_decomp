// Source exposure: mixed (pinned local image and the declarations included via TESObjectCELL_2c22e0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2c36c0 TESObjectCELL_2c36c0::AdjustGroundPoint
// Adapted bodies: none
// CI hash: 0x2c36c0 ?AdjustGroundPoint@TESObjectCELL_2c36c0@@QEAAXAEAUPoint2c36c0@@0@Z
#include "TESObjectCELL_2c36c0.h"

// Select a reference position, then raise exterior points to the higher of land and water.
void TESObjectCELL_2c36c0::AdjustGroundPoint(Point2c36c0& point, Point2c36c0& rotation)
{
    lock.Lock();
    Placed2c36c0* third = nullptr;
    Placed2c36c0* second = nullptr;
    Placed2c36c0* first = nullptr;
    Placed2c36c0* fourth = nullptr;
    Placed2c36c0* fifth = nullptr;
    bool skip = false;
    references.ForEach<const Visitor2c36c0>({ first, this, third, second, skip, point, fourth, fifth });
    lock.Unlock();
    if (first) {
        point = first->position;
        rotation = first->rotation;
    } else if (second) {
        point = second->position;
        rotation = second->rotation;
    } else if (third) {
        point = third->position;
    } else if (!skip) {
        if (fourth) {
            point = fourth->position;
        } else if (fifth) {
            point = fifth->position;
        }
    }
    if (!(flags & 1)) {
        if (auto land = GetLand()) {
            float level = 0.0f;
            land->Query(point, level);
            const float height = WaterLevel();
            if (level < height) {
                level = height;
            }
            if (level > point.z) {
                point.z = level;
            }
        }
    }
}
