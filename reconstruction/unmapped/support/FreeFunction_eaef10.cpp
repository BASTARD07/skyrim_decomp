// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xeaef10 Functioneaef10
// Adapted bodies: none
#include "FreeFunction_eaef10.h"

// Queries the handle's file type and records whether it is greater than 1.
std::int32_t Functioneaef10(FileObjEaef10* self)
{
    void* handle = self->handle;
    if (handle == nullptr) {
        return -1;
    }
    const std::int32_t fileType = GetFileType(handle);
    if (fileType != -1) {
        self->isNonDisk = static_cast<std::uint32_t>(fileType) > 1U ? 1U : 0U;
    }
    return fileType;
}
