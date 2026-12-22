// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x396450 BGSEntryPointPerkEntry::Load
// Adapted bodies: none.
#include "BGSEntryPointPerkEntry_396450.h"

// Combine the four record characters in file order.
static constexpr int BGSEntryPointTag(char a, char b, char c, char d)
{
    return a | b << 8 | c << 16 | d << 24;
}

// Load an entry's conditions and function data up to the next perk record.
bool BGSEntryPointPerkEntry::Load(BGSEntryPointFile* file)
{
    unsigned char index = 0;
    while (int type = file->current()) {
        switch (type) {
        case BGSEntryPointTag('P', 'R', 'K', 'F'):
            return true;
        case BGSEntryPointTag('D', 'A', 'T', 'A'):
            if (file->size != sizeof(data)) {
                return false;
            }
            file->read(&data, sizeof(data));
            conditions = new BGSEntryPointCondition[data.count];
            break;
        case BGSEntryPointTag('P', 'R', 'K', 'C'):
            file->read(&index, sizeof(index));
            break;
        case BGSEntryPointTag('C', 'T', 'D', 'A'):
            if (!conditions) {
                return false;
            }
// NOTE: The loader relies on the record index being in range.
            conditions[index].load(file);
            break;
        case BGSEntryPointTag('E', 'P', 'F', 'T'): {
            unsigned char kind = 0;
            if (file->size != sizeof(kind)) {
                return false;
            }
            file->read(&kind, sizeof(kind));
            payload = BGSEntryPointCreate(kind, owner, 0xFFFF);
            if (!payload) {
                return false;
            }
            break;
        }
        case BGSEntryPointTag('E', 'P', 'F', '2'):
        case BGSEntryPointTag('E', 'P', 'F', '3'):
        case BGSEntryPointTag('S', 'C', 'D', 'A'):
        case BGSEntryPointTag('E', 'P', 'F', 'D'):
        case BGSEntryPointTag('S', 'L', 'S', 'D'):
        case BGSEntryPointTag('Q', 'N', 'A', 'M'):
        case BGSEntryPointTag('S', 'C', 'R', 'O'):
        case BGSEntryPointTag('S', 'C', 'H', 'R'):
        case BGSEntryPointTag('S', 'C', 'V', 'R'):
        case BGSEntryPointTag('S', 'C', 'R', 'V'):
        case BGSEntryPointTag('S', 'C', 'T', 'X'):
            if (!payload) {
                return false;
            }
            payload->table->load(payload, file);
            break;
        }
        if (!file->advance()) {
            break;
        }
    }
    return true;
}
