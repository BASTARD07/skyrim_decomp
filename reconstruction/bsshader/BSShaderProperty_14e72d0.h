// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the layout, the offsets and the prototypes are read from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderProperty, NiShadeProperty, BSShaderMaterial, controllers, material, flags, lastRenderPassState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderProperty::sub_1412910F0: CRASHLOGGER_PDB(59818@2026.10.24)
// CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24); the base entry point the target calls, named by the CrashLogger map
// ShaderMaterialManager, g_shaderMaterialManager, Acquire, Release: GUESS(low); the singleton and the two out-of-line entry points are read from the target's calls
// unk30: GUESS(low); the PDB names the 0x30 slot alpha, but the target copies it with 32-bit field storage, which a float copy would not produce
// NiObject: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class NiObject;
class NiTimeController;

// Polymorphic root stand-in: only its pointer type is needed here; the vtable
// slot is part of unk08 below.
class NiObject
{
public:
    virtual ~NiObject();
};

// Base view of NiShadeProperty (0x30 bytes). The only member this function reads
// is the time-controller pointer at 0x18, and the only method it calls is the
// base's out-of-line CopyMembers.
class NiShadeProperty : public NiObject
{
public:
    void CopyMembers(NiObject* apObject);

    std::uint8_t unk08[0x10];        // 08
    NiTimeController* controllers;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(NiShadeProperty) == 0x30, "NiShadeProperty size");
static_assert(offsetof(NiShadeProperty, controllers) == 0x18, "controllers offset");

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();

    std::uint8_t unk08[0x28];  // 08
    std::uint32_t unk30;      // 30
};
static_assert(offsetof(BSShaderMaterial, unk30) == 0x30, "material unk30 offset");

// The manager that interns shader materials and reference-counts them. Both entry
// points are calls in the target, so they are declared here and not reconstructed.
class ShaderMaterialManager
{
public:
    BSShaderMaterial* Acquire(BSShaderMaterial* a_material, bool a_animated, bool a_glowMap);
    void Release(BSShaderMaterial* a_material);
};
extern ShaderMaterialManager* g_shaderMaterialManager;

// EShaderPropertyFlag bit the target tests on the flags qword.
constexpr std::uint64_t kGlowMap = 0x4000000000;

class BSShaderProperty : public NiShadeProperty
{
public:
    // Copies this property's members into apObject; the base copy runs first.
    void sub_1412910F0(BSShaderProperty* apObject);

    std::uint32_t unk30;              // 30
    std::int32_t lastRenderPassState;  // 34
    std::uint64_t flags;              // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    BSShaderMaterial* material;      // 78
    std::uint64_t unk80;  // 80
};
static_assert(offsetof(BSShaderProperty, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(BSShaderProperty, lastRenderPassState) == 0x34, "lastRenderPassState offset");
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "flags offset");
static_assert(offsetof(BSShaderProperty, material) == 0x78, "material offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");
