// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141280000_d_f4_mbsfixedstring.cpp:434
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_6_f4.cpp:322
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402feba0.cpp:186 resembles ModelHandle::ModelHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_6_f4_mbsscraparray-bstarray.cpp:76 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_8_f4.cpp:230 resembles BSQueuedResourceCollection::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x93f990 NewInventoryMenuItemLoadTask::DoRequestHandles
// Adapted bodies: NewInventoryMenuItemLoadTask::DoRequestHandles (its plain path), and the inline BSQueuedResourceCollection::Add, BSTArray::Add, ModelHandle and QueuedResourceEntry members, from the two sibling places above; BSTSmallArrayHeapAllocator::data, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT)
#include "NewInventoryMenuItemLoadTask_93f990.h"

// Asks for the model of the item to show and queues it on this task.
void NewInventoryMenuItemLoadTask::DoRequestHandles()
{
    BoundObjectInfo info(pBound, pTempRef);
    TESModel* model = info.pModel;
    if (pBound->formType == FormType::Static) {
        model = static_cast<TESObjectSTAT*>(pBound);
    }
    ModelHandle handle;
    const BSModelDB::DBTraits::ArgsType args = { info.uiLODMult, kMenuTextureLevel, true, false, true, true };
    model->Request(handle, this, args);
    Add(static_cast<ModelHandle&&>(handle), BSFixedString());
}
