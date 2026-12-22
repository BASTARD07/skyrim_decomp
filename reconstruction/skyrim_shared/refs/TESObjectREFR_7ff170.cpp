// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original; written from pinned-image observations, names from the cited sources
// Adapted bodies: none
// TESObjectREFR::sub_140750C20: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::sub_140750C20: GUESS(low); parameters, layer values and return type
// 0x7ff170 TESObjectREFR::sub_140750C20
// CI hash: 0x7ff170 ?sub_140750C20@TESObjectREFR@@SAPEAVBGSMaterialType@@PEAV1@AEBUNiPoint3@@PEAUhkpCollidable@@H@Z
#include "TESObjectREFR_7ff170.h"

// Guess: the material for a hit on a collidable; an actor's own material first, then the
// land material for terrain hits, then the material of the struck shape.
BGSMaterialType* TESObjectREFR::sub_140750C20(TESObjectREFR* a_ref, const NiPoint3& a_pos, hkpCollidable* a_collidable, std::int32_t a_shapeKey)
{
    BGSMaterialType* result = nullptr;
    if (a_collidable) {
        const std::uint32_t layer = a_collidable->collisionFilterInfo & 0x7F;
        if (a_ref) {
            Actor* actor = a_ref->AsActor();
            if (actor && layer != 0x1D && actor->unk1F8) {
                result = actor->unk1F8->materialType;
            }
        }
        if (!result && layer == 0x11) {
            result = BGSMaterialType::GetMaterialType(g_tes32303b8->GetLandMaterialType(a_pos));
        }
        if (!result) {
            hkpShape* shape = a_collidable->shape;
            if (shape && shape->userData) {
                bhkShape* owner = shape->userData;
                const std::uint32_t materialID = a_shapeKey == -1 ? owner->materialID : owner->GetMaterialID(a_shapeKey);
                result = BGSMaterialType::GetMaterialType(materialID);
            }
        }
    }
    return result;
}
