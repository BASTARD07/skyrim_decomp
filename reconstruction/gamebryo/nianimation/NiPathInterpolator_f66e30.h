// Code origin: The draft used CommonLibSSE-NG declarations (b93280e832f263dbef44e44cbe2936622a02f91a, MIT). The stream is declared in bssystem/NiBinaryStream.h.
// Source exposure: mixed (CrashLogger PDB layout and community declarations through bssystem/NiBinaryStream.h; local binary analysis and pinned public declarations).
// NiPathInterpolator: STANDIN GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include <cstdint>

#include "../../bssystem/NiBinaryStream.h"
// NiBinaryStream, _absoluteCurrentPos, _pad0C, _readFn, _writeFn, ReadFn, WriteFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); _pad0C is named unknown0C in bssystem/NiBinaryStream.h
// NiPathInterpolator, Functionf66e30, Functionf66eb0, Functionf66ee0: STANDIN GUESS(low)
class NiPathInterpolator { public:
 static void Functionf66e30(NiBinaryStream* stream, void* buffer, std::uint32_t count);
 static void Functionf66eb0(NiBinaryStream* stream, void* buffer, std::uint32_t count);
 static void Functionf66ee0(NiBinaryStream* stream, void* buffer, std::uint32_t count);
};
