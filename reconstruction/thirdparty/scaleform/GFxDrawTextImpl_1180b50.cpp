// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1180b50 GFxDrawTextImpl::dtor
// CI hash: 0x1180b50 ??_GGFxDrawTextImpl@@UEAAPEAXI@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxDrawTextImpl_1180b50.h"

// Not compared: defined so that the compiler emits the vftable and deleting destructor.
GFxDrawTextImpl::GFxDrawTextImpl()
{
}

// Releases cached heap memory, renderer user data, and reference-counted text objects.
GFxDrawTextImpl::~GFxDrawTextImpl()
{
    if (cachedData) {
        g_globalHeap->Free(cachedData);
        cachedData = nullptr;
    }
}
