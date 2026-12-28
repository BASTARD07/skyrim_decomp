// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/bhkAabbPhantom_1083610.h, bshavok/bhkCachingShapePhantom_1096630.h and bshavok/bhkSimpleShapePhantom_1087ba0.h, labelled there, community declarations and through AutoMemContext.h sibling decompilation code and sibling symbol-file names).
// Code origin: adapted from the merged twin 0x10df370 (bshavok/bhkCharacterRigidBody_10df370) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10837a0 bhkAabbPhantom::Unk_2B
// CI hash: 0x10837a0 ?Unk_2B@bhkAabbPhantom@@UEAAX_N@Z
// 0x1087cc0 bhkSimpleShapePhantom::Unk_2B
// CI hash: 0x1087cc0 ?Unk_2B@bhkSimpleShapePhantom@@UEAAX_N@Z
// 0x1096750 bhkCachingShapePhantom::Unk_2B
// CI hash: 0x1096750 ?Unk_2B@bhkCachingShapePhantom@@UEAAX_N@Z
// Adapted bodies: the three functions follow bhkCharacterRigidBody_10df370::Unk_2B in bhkCharacterRigidBody_10df370.cpp.
// bhkAabbPhantom, bhkSimpleShapePhantom, bhkCachingShapePhantom: EXE_RTTI; declared and labelled in the included headers
// a_free, info, context: GUESS(low)
// bhkAabbPhantomCinfo: from bshavok/bhkAabbPhantom_1083610.h, labelled there
// bhkCachingShapePhantomCinfo: from bshavok/bhkCachingShapePhantom_1096630.h, labelled there
// bhkSimpleShapePhantomCinfo: from bshavok/bhkSimpleShapePhantom_1087ba0.h, labelled there
// MemoryManager, Instance, Deallocate: from bscore/MemoryManager.h, labelled there
// GetThreadScrapHeap: from bshavok/bhkRigidBody_10568d0.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Unk_2B, cinfo, kPhantomMemoryContext: from the three included headers, labelled there
#include "bhkAabbPhantom_1083610.h"
#include "bhkCachingShapePhantom_1096630.h"
#include "bhkSimpleShapePhantom_1087ba0.h"

#include "../bscore/AutoMemContext.h"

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
