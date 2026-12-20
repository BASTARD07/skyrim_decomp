// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf05520 NiParticles::~NiParticles
// CI hash: 0xf05520 ??1NiParticles@@UEAA@XZ
// Adapted bodies: none
#include "NiParticles_f05520.h"

NiParticles::~NiParticles()
{
	if (rendererData) {
		g_geometryRenderer331d7c0->FreeGeometry(rendererData);
		rendererData = nullptr;
	}
}
