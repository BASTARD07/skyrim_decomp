// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0xee4af0 BSStream::Functionee4af0
// CI hash: 0xee4af0 ?Functionee4af0@BSStream@@QEAAXAEAVBSFixedString@@@Z

#include "BSStream_ee4af0.h"

void BSStream::Functionee4af0(BSFixedString& a_out)
{
    std::int32_t length;
    iStr->Read(&length, sizeof(std::int32_t), sizeof(std::int32_t));
    if (length >= 1024) {
        char* buffer = static_cast<char*>(NiMalloc(static_cast<std::int64_t>(length + 1)));
        iStr->Read(buffer, static_cast<std::uint32_t>(length), 1);
        buffer[length] = 0;
        a_out = BSFixedString(buffer);
        NiFree(buffer);
    } else if (length > 0) {
        char buffer[1024];
        iStr->Read(buffer, static_cast<std::uint32_t>(length), 1);
        buffer[length] = 0;
        a_out = BSFixedString(buffer);
    } else {
        a_out = BSFixedString(nullptr);
    }
}
