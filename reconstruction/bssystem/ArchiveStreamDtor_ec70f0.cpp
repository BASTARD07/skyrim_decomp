// Source exposure: mixed (the pinned image listing; through bssystem/ArchiveStream_ec6700.h, community declarations, CrashLogger PDB names and type information of the image).
// Code origin: original reconstruction from the pinned image listing; the base class and the member types come from the included header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xec70f0 BSResource::ArchiveStreamDtor_ec70f0::~ArchiveStreamDtor_ec70f0
// CI hash: 0xec70f0 ??1ArchiveStreamDtor_ec70f0@BSResource@@UEAA@XZ
// Adapted bodies: none.
#include "ArchiveStreamDtor_ec70f0.h"

// Lets go of the name and of the shared archive source, which its last user frees.
BSResource::ArchiveStreamDtor_ec70f0::~ArchiveStreamDtor_ec70f0()
{
}
