// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x32af30 BGSSoundOutput::~BGSSoundOutput
// Adapted bodies: none
#include "BGSSoundOutput_32af30.h"

// Deletes modelData and buffer, clears both pointers, and tears down base subobjects.
BGSSoundOutput::~BGSSoundOutput()
{
    delete modelData;
    modelData = nullptr;
    delete buffer;
    buffer = nullptr;
}
