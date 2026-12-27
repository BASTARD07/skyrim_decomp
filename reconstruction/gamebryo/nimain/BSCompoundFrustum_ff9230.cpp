// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xff9230 clear_entries_range_b_ff9230
// Adapted bodies: none
#include "BSCompoundFrustum_ff9230.h"

// Implements clear_entries_range_b_ff9230 matching the pinned binary behavior.
// BSCompoundFrustum::SetActivePlaneState: GUESS(low)
void BSCompoundFrustum::SetActivePlaneState(unsigned int* states)
{
    int count = freePlane;
    if (planes.size < count) {
        count = planes.size;
    }
    unsigned int firstPlane = states[0];
    viewFrustum.activePlanes = firstPlane;
    NiFrustumPlanes* plane = planes.data;
    unsigned int* end = states + (unsigned int)count;
    for (; states != end; ++states, ++plane) {
        plane->activePlanes = states[1];
    }
}
