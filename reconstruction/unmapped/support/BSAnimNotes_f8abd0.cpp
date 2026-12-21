// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf8abd0 BSAnimNotes::~BSAnimNotes
// Adapted bodies: none
#include "BSAnimNotes_f8abd0.h"

// Deletes each owned animation note entry before freeing the note pointer array and tearing down NiRefObject.
BSAnimNotes::~BSAnimNotes()
{
    for (std::uint32_t i = 0; i < notes.count; ++i) {
        delete notes.data[i];
    }
}
