// Source exposure: mixed (community declarations; Fallout 4 sibling; target listing).
// Code origin: declarations from the cited sibling and community headers. The loader body in the source file is adapted from the sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_f_f4.cpp:78
// GFxLoaderImpl: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadProcessNode, LoadProcessList, LoadProcesses, LoadProcessesLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the cited file calls this class LoaderImpl
// GLock, GLock::Locker, GLock::Locker::lock, GLock::Lock, GLock::Unlock, GLock::cs, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnterCriticalSection, LeaveCriticalSection: Windows API names
// g_globalHeap3275ae0, LoadProcessNode::prev, LoadProcessNode::next, LoadProcessNode::value, LoadProcessList::prev, LoadProcessList::next, GFxLoaderTask, unk00: GUESS(low)
#pragma once

#include "../../bsscaleform/GMemoryHeap_3275ae0.h"
#include <cstddef>
#include <cstdint>
#include "GLock_e6ec80.h"

struct LoadProcessNode {
    LoadProcessNode* prev;
    LoadProcessNode* next;
    void*            value;
};
static_assert(offsetof(LoadProcessNode, next) == 0x08, "next sits at 0x08");
static_assert(offsetof(LoadProcessNode, value) == 0x10, "value sits at 0x10");

struct LoadProcessList {
    LoadProcessNode* prev;
    LoadProcessNode* next;
};
static_assert(sizeof(LoadProcessList) == 0x10, "LoadProcessList size is 0x10");

class GFxLoaderTask;
class GFxLoaderImpl
{
public:
    void UnRegisterLoadProcess(GFxLoaderTask* task);
    std::uint8_t unk00[0x38];
    LoadProcessList LoadProcesses;
    GLock LoadProcessesLock;
};
static_assert(offsetof(GFxLoaderImpl, LoadProcesses) == 0x38, "LoadProcesses sits at 0x38");
static_assert(offsetof(GFxLoaderImpl, LoadProcessesLock) == 0x48, "LoadProcessesLock sits at 0x48");
