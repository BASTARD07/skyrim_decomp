// Source exposure: mixed (the pinned image listing; the executable's RTTI, CrashLogger PDB names, community declarations and sibling game-code names and bodies, through the included headers).
// Code origin: adapted: the walk through the data folder is the body of the merged InstalledContentWorker_60bb90.cpp; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x60b770 InstalledContentWorker60b680::Function60b770
// CI hash: 0x60b770 ?Function60b770@InstalledContentWorker60b680@@QEAAXXZ
// Adapted bodies: VisitFiles and InstalledContentWorker60b680::ScanDataFolder, from InstalledContentWorker_60bb90.h and .cpp (this project); BSTArray::~BSTArray, ::Clear and ::DestroyItems of bscore/BSTArray_ce0980.h, after bscore/BSTArray.h and bscore/BSTArray_585690.h (CommonLibSSE-NG, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_a_f4_mbsscraparray-bstarray.cpp:109 resembles BSTArray::DestroyItems (as the included bscore/BSTArray_ce0980.h says; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (as the included bscore/BSTArray_ce0980.h says; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 resembles BSTArray::~BSTArray (as the included bscore/BSTArray_ce0980.h says; not opened; nothing was adapted from it; CC0-1.0)
// Community source: BSTArray::~BSTArray resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (as the included bscore/BSTArray_ce0980.h says; MIT)
#include "InstalledContentWorker60b680_60b770.h"

// Adds the names of the files of a folder and of the folders in it to a_names.
static inline void CollectContentNames(const char* a_folder, BSTArray<BSFixedString>& a_names)
{
    Function60cd50(a_folder, ContentNameCollector{ &a_names }, true);
}

// Forgets the known content, then lists the content of the folders again and goes through the data folder.
void InstalledContentWorker60b680::Function60b770()
{
    FixedString260 firstPath;
    items08.DeleteItems60ca70();
    current38 = -1;
    firstPath.Format(g_joinFormat17f6b9c, StaticSingleton::Op15999d0()->text454, g_text1905a90);
    Function60d660(const_cast<char*>(firstPath.c_str()));
    FixedString260 secondPath;
    const char* const secondFolder = g_text20b4760;
    secondPath.Format(g_joinFormat17f6b9c, StaticSingleton::Op15999d0()->text454, secondFolder);
    Function60d660(const_cast<char*>(secondPath.c_str()));
    FixedString260 thirdPath;
    const char* const thirdFolder = g_contentFolder20b4ce8;
    thirdPath.Format(g_joinFormat17f6b9c, StaticSingleton::Op15999d0()->text454, thirdFolder);
    Function60d660(const_cast<char*>(thirdPath.c_str()));

    BSTArray<BSFixedString> names;
    CollectContentNames(secondPath.c_str(), names);
    CollectContentNames(thirdPath.c_str(), names);
    Function60bd20(names);

    ScanDataFolder();
}
