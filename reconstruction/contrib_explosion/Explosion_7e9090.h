// Source exposure: mixed (the sibling source of the adapted body; community declarations; CrashLogger PDB names; the executable's run-time type information; merged units of this project; setting names stored in the executable; the pinned image listing).
// Code origin: Explosion::CheckInit3D and Explosion::GetExplosionArtReady are adapted from the Fallout 4 sibling named below, the other inlined parts as the .cpp says; layouts, offsets, callees and constants come from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_0_f4.cpp:570
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The explosion, its sounds and its base form are declared in Explosion_7e5ee0.h and labelled there.
// TESObjectCELL, TESObjectLIGH, BSISoundDescriptor, BGSSoundDescriptorForm, BSAudioManager, BSAudioManager::GetSingleton, BSAudioManager::BuildSoundDataFromDescriptor, TESWorldSpace, TES, PlayerCamera, VATS, BGSSaveLoadGame, BGSSaveLoadGame::flags, VATS::VATSMode, SetAppCulled: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShakeCamera, a_strength, a_duration: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the free function has no class here
// TESObjectCELL::GetExteriorWaterHeight, BSAudioManager::GetSoundHandleByName: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundAnimObject: EXE_RTTI STANDIN
// TES::GetWorldSpace, TESObjectCELL::GetFifthItem, TESObjectLIGH::GenDynamic, Function224830, PlayerCamera::Function8f89b0, Function6c1190, SpawnParticle_4aeaf0: GUESS(low); spelled as merged units declare them
// TESWorldSpace::GetWorldTerrainManager, BGSTerrainManager: GUESS(low); as in the merged bsscript/ConsoleFunctions_36ee80.h
// Explosion::GetFlag, BGSSaveLoadGame::GetFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); spelled as in the sibling body
// a_position: GUESS(low)
// kFadedIn, loadState, unk00, unk000, every other a_ name: GUESS(low)
// NiMatrix3, NiNode, NiNode::AttachChild, BSFadeNode, BSFadeNode::currentFade, TESForm::LookupByID: from the included headers, labelled there
// g_areaEffectSequence1803970, g_hitKey182d098, g_splashSound193f260, g_explosionInFace31a5828, g_reflectedExplosions3204058: GUESS(low); after their use here
// g_tes32303b8, g_object3203530, g_secondsSinceLastFrame3275608, g_vats31a5720, g_playerCamera31a5478, g_saveLoadGame3223e18: GUESS(low); names from merged units
// g_fExplosionImageSpaceSwapPower20a9cc0, g_fExplosionSplashRadius20a9cf0, g_sExplosionSplashParticles20a9cd8, g_fCameraShakeExplosionDistMult20aa230, g_fHitEffectThresholdMod20b6a40, g_bReflectExplosions20b3800: GUESS(low); after the setting names stored in the executable
#pragma once

#include <cstddef>
#include <cstdint>

#include "Explosion_7e5ee0.h"

class BGSTerrainManager;

// The bit of NiAVObject::flags that marks an object as fully faded in.
constexpr std::uint32_t kFadedIn = 1 << 14;

// Plays a sequence of the object and tells the time of its key. Declared without a class because the included BSFadeNode leaves it out.
float Function224830(NiAVObject* a_object, const char* a_sequenceName, const char* a_keyPrefix);  // callee at 0x224830

// Hides the object from the renderer, or shows it again.
inline void SetAppCulled(NiAVObject& a_object, bool a_culled)
{
    if (a_culled) {
        a_object.flags |= NiAVObject::kHidden;
    } else {
        a_object.flags &= ~NiAVObject::kHidden;
    }
}

inline BSSoundHandle::BSSoundHandle() : soundID(kInvalidID), assumeSuccess(false), state(0) {}

inline bool ExplosionModel::IsLoaded() const
{
    const std::uint32_t loadState = flags & 0x70000000;
    return loadState == 0x30000000 || loadState == 0x40000000;
}

inline bool Explosion::GetFlag(std::uint32_t a_bit) const { return (flags >> a_bit) & 1; }

// A cell of the world. Partial view.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    NiNode* GetFifthItem() const;           // callee at 0x2d4580
    float   GetExteriorWaterHeight() const;  // callee at 0x2bee00
};

// A bound object that can be animated. Partial view.
class TESBoundAnimObject : public TESBoundObject
{
};

// A light as a form. Partial view: its other parts are left out.
class TESObjectLIGH : public TESBoundAnimObject
{
public:
    NiPointLight* GenDynamic(TESObjectREFR* a_ref, NiAVObject* a_node, bool a_dynamic, bool a_useRadius, bool a_affectOwnerOnly);  // callee at 0x274390
};

class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor();  // 00
};

class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
};

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    bool BuildSoundDataFromDescriptor(BSSoundHandle& a_handle, BSISoundDescriptor& a_descriptor, std::uint32_t a_flags);  // callee at 0xccb320
    void GetSoundHandleByName(BSSoundHandle& a_handle, const char* a_name, std::uint32_t a_flags);                        // callee at 0xccb290
};

class TESWorldSpace : public TESForm, public TESFullName, public TESModel
{
public:
    BGSTerrainManager* GetWorldTerrainManager();  // callee at 0x30db20
};

class TES
{
public:
    TESWorldSpace* GetWorldSpace() const;  // callee at 0x1a2610
};

class PlayerCamera
{
public:
    void Function8f89b0(NiPoint3& a_position);  // callee at 0x8f89b0, tells where the camera is
};

// The targeting mode. Partial view.
class VATS
{
public:
    std::uint64_t unk00[4];  // 00
    std::uint32_t VATSMode;  // 20
};
static_assert(offsetof(VATS, VATSMode) == 0x20, "VATS::VATSMode offset");

class BGSSaveLoadGame
{
public:
    // Whether the flag with this bit index is set.
    bool GetFlag(std::uint32_t a_bit) const { return (flags >> a_bit) & 1; }

    std::uint64_t unk000[104];  // 000
    std::uint32_t flags;        // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags) == 0x340, "BGSSaveLoadGame::flags offset");

void  ShakeCamera(float a_strength, const NiPoint3& a_position, float a_duration);  // callee at 0x5584a0
float Function6c1190();                                                             // callee at 0x6c1190, a random angle in the full circle

void SpawnParticle_4aeaf0(TESObjectCELL* a_cell, float a_lifetime, const char* a_model, const NiMatrix3& a_rotation, const NiPoint3& a_position, float a_scale, std::uint32_t a_flags, NiAVObject* a_object);  // callee at 0x4aeaf0

extern const char g_areaEffectSequence1803970[];  // rva: 0x1803970
extern const char g_hitKey182d098[];              // rva: 0x182d098
extern const char g_splashSound193f260[];         // rva: 0x193f260

extern TES*                   g_tes32303b8;                       // data at 0x32303b8
extern NiPointer<NiNode>      g_object3203530;                    // data at 0x3203530
extern float                  g_secondsSinceLastFrame3275608;                 // data at 0x3275608
extern VATS*                  g_vats31a5720;                      // data at 0x31a5720
extern PlayerCamera*          g_playerCamera31a5478;              // data at 0x31a5478
extern BGSSaveLoadGame*       g_saveLoadGame3223e18;              // data at 0x3223e18
extern TESImageSpaceModifier* g_explosionInFace31a5828;           // data at 0x31a5828
extern Setting                g_fExplosionImageSpaceSwapPower20a9cc0;  // data at 0x20a9cc0
extern Setting                g_fExplosionSplashRadius20a9cf0;         // data at 0x20a9cf0
extern Setting                g_sExplosionSplashParticles20a9cd8;      // data at 0x20a9cd8
extern Setting                g_fCameraShakeExplosionDistMult20aa230;  // data at 0x20aa230
extern Setting                g_fHitEffectThresholdMod20b6a40;         // data at 0x20b6a40
extern Setting                g_bReflectExplosions20b3800;             // data at 0x20b3800

extern BSTArray<ObjectRefHandle> g_reflectedExplosions3204058;  // data at 0x3204058
