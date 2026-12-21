// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; callee and field names also from the CrashLogger PDB.
// 0x7e1d00 ConeProjectile::ReadFromSaveGame_140735840
// Adapted bodies: none
#include "ConeProjectile_7e1d00.h"

// Runs the base projectile load, then reads the cone fields from the buffer in
// listing order: the impact result, cone tangent, collision sphere radius and
// environment timer as single values, then the origin point as one block.
void ConeProjectile::ReadFromSaveGame_140735840(BGSLoadGameBuffer* a_buffer)
{
    Projectile::ReadFromSaveGame(a_buffer);
    a_buffer->LoadDataEndian(&impactResult, 4, 4);
    a_buffer->LoadDataEndian(&coneAngleTangent, 4, 4);
    a_buffer->LoadDataEndian(&initialCollisionSphereRadius, 4, 4);
    a_buffer->LoadDataEndian(&environmentTimer, 4, 4);
    a_buffer->LoadDataEndian(&origin, 12, 4);
}
