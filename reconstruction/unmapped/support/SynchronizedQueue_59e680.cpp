// Source exposure: mixed (image RTTI; symbol names of the 2013 map; the pinned image listing; community headers through BSSpinLockGuard_199fa0.h).
// Code origin: original reconstruction from the pinned image listing; the layout follows the merged unit 0x19e980 (unmapped/support/SynchronizedQueue_19e980.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x59e680 ?Pop@LockFreeQueueInterface@?$SynchronizedQueue@PEAUcreateTask@TextureCreator@@@@QEAA_NAEAPEAUcreateTask@TextureCreator@@@Z
// 0x59e680 SynchronizedQueue<TextureCreator::createTask*>::LockFreeQueueInterface::Pop
// CI hash: 0x59e680 ?Pop@LockFreeQueueInterface@?$SynchronizedQueue@PEAUcreateTask@TextureCreator@@@@QEAA_NAEAPEAUcreateTask@TextureCreator@@@Z
// Adapted bodies: none
#include "SynchronizedQueue_59e680.h"

static_assert(sizeof(SynchronizedQueue<TextureCreator::createTask*>) == 0x40, "queue size");
static_assert(sizeof(SynchronizedQueue<TextureCreator::createTask*>::LockFreeQueueNode) == 0x10, "queue node size");
static_assert(sizeof(SynchronizedQueue<TextureCreator::createTask*>::LockFreeQueueInterface) == 0x28, "queue interface size");

// Takes the next texture task off the queue.
template bool SynchronizedQueue<TextureCreator::createTask*>::LockFreeQueueInterface::Pop(TextureCreator::createTask*& a_value);
