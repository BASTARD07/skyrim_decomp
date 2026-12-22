// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from pinned-image observations, names from the cited sources
// Adapted bodies: none
// TESObjectREFR::sub_140750C20: CRASHLOGGER_PDB(59818@2026.10.24)
// TES, TES::GetLandMaterialType: GUESS(low); the callee at RVA 0x1a59d0 on the global at RVA 0x32303b8, named as the TES unit names it
// BGSMaterialType::GetMaterialType: GUESS(low); the callee at RVA 0x3226f0, declared as the BGSMaterialType unit declares it
// hkpCollidable, hkpShape, bhkShape, Actor, MaterialHolder1f8: STANDIN GUESS(low); only the members read here
#pragma once
#include <cstdint>

struct NiPoint3;
class BGSMaterialType;

class TES
{
public:
    unsigned int GetLandMaterialType(const NiPoint3& a_pos);
};
extern TES* g_tes32303b8;

class bhkShape
{
public:
    // GetMaterialID: GUESS(low); the callee at RVA 0x1081f40, the material of one child shape.
    std::uint32_t GetMaterialID(std::uint32_t a_shapeKey);

    std::uint8_t  unk00[0x20];
    std::uint32_t materialID;  // 20
};

struct hkpShape
{
    std::uint8_t unk00[0x10];
    bhkShape*    userData;  // 10
};

struct hkpCollidable
{
    hkpShape*     shape;                // 00
    std::uint8_t  unk08[0x24];
    std::uint32_t collisionFilterInfo;  // 2C
};

struct MaterialHolder1f8
{
    std::uint8_t     unk000[0x2E8];
    BGSMaterialType* materialType;  // 2E8
};

class BGSMaterialType
{
public:
    static BGSMaterialType* GetMaterialType(std::uint32_t a_materialID);  // RVA 0x3226f0
};

class Actor;

class TESObjectREFR
{
public:
    // AsActor: GUESS(low); the checked downcast to a character reference.
    Actor* AsActor();

    static BGSMaterialType* sub_140750C20(TESObjectREFR* a_ref, const NiPoint3& a_pos, hkpCollidable* a_collidable, std::int32_t a_shapeKey);

    std::uint8_t unk00[0x1A];
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B[0x1DD];
    MaterialHolder1f8* unk1F8;  // 1F8
};

class Actor : public TESObjectREFR
{
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == 0x3E ? static_cast<Actor*>(this) : nullptr;
}
