// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::LooseFileAsyncStream, LooseFileAsyncStream::DoOpen: declared and labelled in LooseFileAsyncStream_ed5580.h
// kWritable: declared and labelled in the included AsyncArchiveStream_eca6c0.h
// ErrorCode and its values: declared and labelled in reconstruction/bssystem/LocationTree_ed13b0.h
// kFileOpened, kFileNeverOpened, kFileMissing, kFileBadPath: GUESS(low); the first two by the state that BSSystemFile starts with in the community header
// streamFlags, status, result: GUESS(low)
#pragma once

#include "LooseFileAsyncStream_ed5580.h"

#include <cstdint>

// What the callee at 0xed6b20 returns: the state of the system file it opened.
constexpr std::int32_t kFileOpened = 0;
constexpr std::int32_t kFileNeverOpened = 1;  // the state of a new BSSystemFile, before anything opens it
constexpr std::int32_t kFileMissing = 2;
constexpr std::int32_t kFileBadPath = 4;
