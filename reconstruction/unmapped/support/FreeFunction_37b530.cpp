// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x37b530 Helper_GetVtbl28_Global_37b530
// Adapted bodies: none
#include "FreeFunction_37b530.h"

// Implements Helper_GetVtbl28_Global_37b530 matching the pinned binary behavior.
// Helper_GetVtbl28_Global_37b530: GUESS(low)
// Global qword populated by the isolated-rendering helper.
void* g_isolateRenderHandle;

// Queries the render source for its isolated render object.
static inline void* FetchIsolatedRenderObject(RenderSource* renderSource) {
    if (renderSource != nullptr) {
        return renderSource->slot112();
    }
    return nullptr;
}

extern "C" bool Helper_GetVtbl28_Global_37b530(void* a1, void* a2, void* renderObj) {
    void* isolated = renderObj ? FetchIsolatedRenderObject((RenderSource*)renderObj) : nullptr;
    if (isolated != nullptr) {
        g_isolateRenderHandle = ((RenderHandle*)isolated)->handleSlot5();
        return true;
    }
    g_isolateRenderHandle = nullptr;
    return true;
}
