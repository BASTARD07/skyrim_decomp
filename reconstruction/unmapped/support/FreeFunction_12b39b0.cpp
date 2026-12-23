// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b39b0 UploadRequest12b39b0::~UploadRequest12b39b0
// CI hash: 0x12b39b0 ??_GUploadRequest12b39b0@@UEAAPEAXI@Z
// Adapted bodies: none
#include "FreeFunction_12b39b0.h"

// Resets child88 and deallocates buffer98 through the memory manager singleton before member and base destruction.
UploadRequest12b39b0::~UploadRequest12b39b0()
{
    child88.Reset();
    FreeMemory12b39b0(buffer98);
}

// Not compared: emits the compiler-generated scalar deleting destructor for UploadRequest12b39b0.
void EmitDeletingDtor12b39b0(UploadRequest12b39b0* a_request)
{
    delete a_request;
}
