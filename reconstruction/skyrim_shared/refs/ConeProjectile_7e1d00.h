// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; callee and field names also from the CrashLogger PDB.
// ConeProjectile, Projectile, ConeProjectile::ReadFromSaveGame_140735840, Projectile::ReadFromSaveGame, BGSLoadGameBuffer::LoadDataEndian, impactResult, environmentTimer, coneAngleTangent, initialCollisionSphereRadius, origin, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_endian);
};

struct NiPoint3
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class Projectile
{
public:
    virtual ~Projectile();
    void ReadFromSaveGame(BGSLoadGameBuffer* a_buffer);

    std::uint8_t unk08[0x1D8];
};
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

class ConeProjectile : public Projectile
{
public:
    std::uint32_t impactResult;                 // 1E0
    float         environmentTimer;             // 1E4
    float         coneAngleTangent;             // 1E8
    float         initialCollisionSphereRadius; // 1EC
    NiPoint3      origin;                       // 1F0

    void ReadFromSaveGame_140735840(BGSLoadGameBuffer* a_buffer);
};
static_assert(offsetof(ConeProjectile, impactResult) == 0x1E0, "impactResult offset");
static_assert(offsetof(ConeProjectile, environmentTimer) == 0x1E4, "environmentTimer offset");
static_assert(offsetof(ConeProjectile, coneAngleTangent) == 0x1E8, "coneAngleTangent offset");
static_assert(offsetof(ConeProjectile, initialCollisionSphereRadius) == 0x1EC, "initialCollisionSphereRadius offset");
static_assert(offsetof(ConeProjectile, origin) == 0x1F0, "origin offset");
