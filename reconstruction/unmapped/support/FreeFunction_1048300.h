// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bhkEntity::setFilterBits_1048300: GUESS(low)
// setFilterBits_1048300: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

// bhkEntity: CRASHLOGGER_PDB(59818@2026.10.24); size=0x28
struct bhkEntity__VFTable;

struct hkBaseObject_67f706b6;

struct bhkEntity {
    bhkEntity__VFTable* vftable_bhkEntity_0;
    char unk08[8];
    hkBaseObject_67f706b6* HavokObject_10;
    char unk18[16];
};

static_assert(sizeof(bhkEntity) == 40, "bhkEntity layout differs from the PDB");

extern "C" void setFilterBits_1048300(bhkEntity* entity, int filterBits);
