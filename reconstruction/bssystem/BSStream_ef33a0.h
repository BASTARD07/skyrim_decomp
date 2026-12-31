// Source exposure: mixed (CrashLogger PDB layout and community declarations through bssystem/NiBinaryStream.h; pinned image and CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// NiBinaryStream, BSStream: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSStream::Functionef33a0, BSStream::unk00, BSStream::iStr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiBinaryStream.h"

static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

class BSStream
{
public:
    void Functionef33a0(void* a_dest, std::uint32_t a_count);

    std::uint8_t unk00[0x298];
    NiBinaryStream* iStr;
};
static_assert(offsetof(BSStream, iStr) == 0x298, "iStr offset");
