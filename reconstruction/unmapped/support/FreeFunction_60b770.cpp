// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x60b770 Function60b770
#include "FreeFunction_60b770.h"

static inline void ScanDir_60b770(const char* a_dir, Visitor_60b770& a_visitor)
{
    std::uint32_t visitResult = 1;
    DirIter_60b770 iter(a_dir);
    if (iter.err24C == 0) {
        bool done = false;
        while (visitResult == 1 && !done && iter.err24C == 0) {
            if (iter.Next_60b770(done) == 0 && !done && (iter.flags08 & 0xA0) != 0) {
                char fullPath[260];
                FormatBuf_60b770(fullPath, 260, g_fmt3_60b770, a_dir, iter.entryName34);
                visitResult = a_visitor.Visit_60b770(fullPath);
            }
        }
    }
}

void Function60b770(Manager_60b770* a_self)
{
    StaticString_60b770 dirA;
    a_self->member08.Reset_60b770();
    a_self->unk38 = -1;

    dirA.Format_60b770(g_fmt1_60b770, GetUtility_60b770()->rootPath454, g_subDirA_60b770);
    EnsureDir_60b770(dirA.c_str());

    StaticString_60b770 dirB;
    const char* subB = g_subDirB_60b770;
    dirB.Format_60b770(g_fmt1_60b770, GetUtility_60b770()->rootPath454, subB);
    EnsureDir_60b770(dirB.c_str());

    StaticString_60b770 dirC;
    const char* subC = g_subDirC_60b770;
    dirC.Format_60b770(g_fmt1_60b770, GetUtility_60b770()->rootPath454, subC);
    EnsureDir_60b770(dirC.c_str());

    StringArray_60b770 names;
    const char* dirBPath = dirB.c_str();
    CollectFiles_60b770(dirBPath, Collector_60b770{ &names }, true);
    const char* dirCPath = dirC.c_str();
    CollectFiles_60b770(dirCPath, Collector_60b770{ &names }, true);
    a_self->LoadNames_60b770(names);

    {
        StaticString_60b770 dirD;
        dirD.Format_60b770(g_fmt2_60b770, GetUtility_60b770()->rootPath454);

        Visitor_60b770 visitor{ a_self };
        ScanDir_60b770(dirD.c_str(), visitor);
    }
}
