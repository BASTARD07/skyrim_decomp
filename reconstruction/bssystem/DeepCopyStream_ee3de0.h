// Source exposure: mixed (CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Labels: v2
// DeepCopyStream: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// DeepCopyStream::AddObject: CRASHLOGGER_PDB(59818@2026.10.24)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#pragma once

#include "NiStream_ee3980.h"

class DeepCopyStream : public NiStream
{
public:
    void AddObject(NiObject* a_object);
};
