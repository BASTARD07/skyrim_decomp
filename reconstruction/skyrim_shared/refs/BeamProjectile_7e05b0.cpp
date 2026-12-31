// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing
// 0x7e05b0 BeamProjectile::Handle3DLoaded
// BeamProjectile::Handle3DLoaded: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "BeamProjectile_7e05b0.h"

void BeamProjectile::Handle3DLoaded()
{
    flags &= ~0x12u;
    flags |= 0x2009u;
    bool a_unkFlag = spell != nullptr && spell->VSlot55() == 1u;
    if (a_unkFlag) {
        flags |= 0x20u;
    } else {
        flags &= ~0x20u;
    }
    auto* object3d = Get3D2();
    struct SinkArg { BeamProjectile* projectile; };
    SinkArg arg{ this };
    object3d->RegisterProceduralGeomSinks(&arg);
}
