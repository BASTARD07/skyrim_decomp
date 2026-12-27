// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x101e300 check_threshold_with_flag_101e300
// Adapted bodies: none
#include "FreeFunction_101e300.h"

// Implements check_threshold_with_flag_101e300 matching the pinned binary behavior.
// check_threshold_with_flag_101e300: GUESS(low)
// Shared threshold globals and the object's state pair used by the check.
float g_thresholdScale;

float g_thresholdHigh;

float g_thresholdLow;

extern "C" void check_threshold_with_flag_101e300(ThresholdObject* obj, float threshold) {
    unsigned char flag = obj->hasFlag;
    float scale = g_thresholdScale;
    float limit = g_thresholdHigh;
    if (flag) {
        limit = limit * scale;
    }
    if (!(threshold >= limit)) {
        obj->stateLow = 1;
        obj->active = 0;
        return;
    }
    limit = g_thresholdLow;
    if (flag) {
        limit = limit * scale;
    }
    obj->stateLow = 0;
    if (limit < threshold) {
        obj->active = 1;
    } else {
        obj->active = 0;
    }
}
