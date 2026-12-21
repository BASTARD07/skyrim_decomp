// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// LocalMapCamera, LocalMapCamera::SetNorthRotation, NiAVObject: CRASHLOGGER_PDB(59818@2026.10.24)
// MapMatrix3, MapUpdateData, Update, cameraRoot, northRotation, localRotate, entry, time, flags, unk00, unk28: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct MapMatrix3
{
    float entry[3][3];  // 00
};
static_assert(sizeof(MapMatrix3) == 0x24, "MapMatrix3 size");

struct MapUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};
static_assert(sizeof(MapUpdateData) == 0x08, "MapUpdateData size");

class NiAVObject
{
public:
    void Update(MapUpdateData& a_data);  // external: 0xee0930

    std::uint8_t unk00[0x48];  // 00
    MapMatrix3   localRotate;  // 48
};
static_assert(offsetof(NiAVObject, localRotate) == 0x48, "NiAVObject::localRotate offset");

// Local map camera that stores the north rotation angle, builds the camera rotation matrix, and updates its root node.
class LocalMapCamera
{
public:
    void SetNorthRotation(float a_northRotation);  // compared: 0x248170

    std::uint8_t unk00[0x20];    // 00
    NiAVObject*  cameraRoot;     // 20
    std::uint8_t unk28[0x38];    // 28
    float        northRotation;  // 60
};
static_assert(offsetof(LocalMapCamera, cameraRoot) == 0x20, "LocalMapCamera::cameraRoot offset");
static_assert(offsetof(LocalMapCamera, northRotation) == 0x60, "LocalMapCamera::northRotation offset");
