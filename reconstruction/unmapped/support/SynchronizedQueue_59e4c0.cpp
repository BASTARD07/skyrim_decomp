// Source exposure: mixed (image RTTI; symbol names of the 2013 map; the pinned image listing; community headers through BSSpinLockGuard_199fa0.h).
// Code origin: original reconstruction from the pinned image listing; the queue is the template in SynchronizedQueue_59e680.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x59e4c0 ?Pop@?$SynchronizedQueue@PEAUcreateTask@TextureCreator@@@@QEAA_NAEAPEAUcreateTask@TextureCreator@@@Z
// 0x59e4c0 SynchronizedQueue<TextureCreator::createTask*>::Pop
// CI hash: 0x59e4c0 ?Pop@?$SynchronizedQueue@PEAUcreateTask@TextureCreator@@@@QEAA_NAEAPEAUcreateTask@TextureCreator@@@Z
// Adapted bodies: none
#include "SynchronizedQueue_59e4c0.h"

// Takes the next texture task off the queue for the calling thread.
template bool SynchronizedQueue<TextureCreator::createTask*>::Pop(TextureCreator::createTask*& a_value);
