// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed5df0 BSResource::LooseFileAsyncStream::DoOpen
// CI hash: 0xed5df0 ?DoOpen@LooseFileAsyncStream@BSResource@@UEAA?AW4ErrorCode@2@XZ
// Adapted bodies: none
#include "LooseFileAsyncStream_ed5df0.h"

#include <intrin.h>

// Raises the open count. When that makes it one, calls 0xed6b20 with the stream's lowest flag and turns its answer into
// an error code: 0 is no error, 2 is not found, 4 is an invalid path, and anything else is a file error. For any other
// count it returns the code for no error.
BSResource::ErrorCode BSResource::LooseFileAsyncStream::DoOpen()
{
    // Interlocked update: the count is changed atomically.
    if (_InterlockedIncrement(&openCount) == 1) {
        const std::uint32_t streamFlags = flags;
        const std::int32_t status = Functioned6b20(streamFlags & kWritableFlag, true);

        ErrorCode result = ErrorCode::kNotExist;
        switch (status) {
        case 0:
            result = ErrorCode::kNone;
            break;
        case 1:
            result = ErrorCode::kFileError;
            break;
        case 2:
            break;
        case 4:
            result = ErrorCode::kInvalidPath;
            break;
        default:
            result = ErrorCode::kFileError;
            break;
        }
        return result;
    }
    return ErrorCode::kNone;
}
