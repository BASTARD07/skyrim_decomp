// Source exposure: mixed (community declarations; solved units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the bodies named below; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf9ea90 NiParticleSystem::~NiParticleSystem
// CI hash: 0xf9ea90 ??1NiParticleSystem@@UEAA@XZ
// Adapted bodies: NiMeshParticleSystem::NiMeshParticleSystem follows the solved NiMeshParticleSystem_f9e890.cpp; NiRefObject::DecRefCount follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp (MIT); NiTPointerList::~NiTPointerList follows GeometryList::~GeometryList in gamebryo/nimain/NiBackToFrontAccumulator_f1e7c0.cpp
#include "NiMeshParticleSystem_f9ea90.h"

// Starts the mesh specific state. Not compared itself; the compared function is the implicit destructor of the base
// class, which lets go of every modifier in its list.
NiMeshParticleSystem::NiMeshParticleSystem() : time(0.0f), updateControllers(true)
{
}
