// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original reconstruction from the pinned image and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0xeae190 NiBinaryStream::get_info
// 0xeae130 NiBinaryStream::ctor
#include "NiBinaryStream.h"

void NiBinaryStream::get_info(BufferInfo& a_buf)
{
    a_buf.data = 0;
    a_buf.size = 0;
    a_buf.capacity = 0;
    a_buf.flags = 0;
}

NiBinaryStream::NiBinaryStream()
{
    _readFn = nullptr;
    _writeFn = nullptr;
    _absoluteCurrentPos = 0;
}
