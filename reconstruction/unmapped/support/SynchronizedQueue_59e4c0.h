// Source exposure: mixed (image RTTI; symbol names of the 2013 map; the pinned image listing; community headers through BSSpinLockGuard_199fa0.h).
// Code origin: original reconstruction from the pinned image listing; the queue is the template in SynchronizedQueue_59e680.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateTaskQueue: GUESS(low)
// SynchronizedQueue, TextureCreator::createTask, Pop: from unmapped/support/SynchronizedQueue_59e680.h, labelled there
#pragma once

#include "SynchronizedQueue_59e680.h"

// The queue of the textures that are still to be made.
using CreateTaskQueue = SynchronizedQueue<TextureCreator::createTask*>;
