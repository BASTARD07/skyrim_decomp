// Source exposure: mixed (the pinned image listing and its run-time type information; through bhkAabbPhantom_1083610.h, bhkSimpleShapePhantom_1087ba0.h, bhkCachingShapePhantom_1096630.h, MemoryManager.h, CinfoTransform.h, bhkRigidBody_10568d0.h and AutoMemContext.h, community declarations, sibling decompilation code and sibling symbol-file names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0x10df370 (bshavok/bhkCharacterRigidBody_10df370) and written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10837a0 bhkAabbPhantom::Unk_2B
// CI hash: 0x10837a0 ?Unk_2B@bhkAabbPhantom@@UEAAX_N@Z
// 0x1087cc0 bhkSimpleShapePhantom::Unk_2B
// CI hash: 0x1087cc0 ?Unk_2B@bhkSimpleShapePhantom@@UEAAX_N@Z
// 0x1096750 bhkCachingShapePhantom::Unk_2B
// CI hash: 0x1096750 ?Unk_2B@bhkCachingShapePhantom@@UEAAX_N@Z
// Adapted bodies: the three functions follow bhkCharacterRigidBody_10df370::Unk_2B in bhkCharacterRigidBody_10df370.cpp.
// a_free, info: GUESS(low)
// AutoMemContext, MemoryManager, Instance, Deallocate: from bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there
// kPhantomMemoryContext, GetThreadScrapHeap: from bshavok/CinfoTransform.h and bshavok/bhkRigidBody_10568d0.h, labelled there
#include "bhkAabbPhantom_10837a0.h"

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"
#include "CinfoTransform.h"
#include "bhkRigidBody_10568d0.h"

// Destroys the stored construction data and gives it back to the thread's scrap heap when a_free is set.
void bhkAabbPhantom::Unk_2B(bool a_free)
{
    AutoMemContext context(kPhantomMemoryContext);
    if (a_free && cinfo) {
        bhkAabbPhantomCinfo* info = static_cast<bhkAabbPhantomCinfo*>(cinfo);
        info->~bhkAabbPhantomCinfo();
        GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(info);
        cinfo = nullptr;
    }
}

// Destroys the stored construction data and gives it back to the thread's scrap heap when a_free is set.
void bhkSimpleShapePhantom::Unk_2B(bool a_free)
{
    AutoMemContext context(kPhantomMemoryContext);
    if (a_free && cinfo) {
        bhkSimpleShapePhantomCinfo* info = static_cast<bhkSimpleShapePhantomCinfo*>(cinfo);
        info->~bhkSimpleShapePhantomCinfo();
        GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(info);
        cinfo = nullptr;
    }
}

// Destroys the stored construction data and gives it back to the thread's scrap heap when a_free is set.
void bhkCachingShapePhantom::Unk_2B(bool a_free)
{
    AutoMemContext context(kPhantomMemoryContext);
    if (a_free && cinfo) {
        bhkCachingShapePhantomCinfo* info = static_cast<bhkCachingShapePhantomCinfo*>(cinfo);
        info->~bhkCachingShapePhantomCinfo();
        GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(info);
        cinfo = nullptr;
    }
}
