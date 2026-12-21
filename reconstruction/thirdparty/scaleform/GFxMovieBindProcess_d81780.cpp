// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd81780 GFxMovieBindProcess::OnAbandon
// Adapted bodies: none
#include "GFxMovieBindProcess_d81780.h"

void GFxMovieBindProcess::OnAbandon(bool started)
{
    BindData* data = bindData;
    if (data == nullptr) {
        return;
    }
    if (started) {
        data->aborted = true;
        return;
    }
    BindSync* sync = data->sync;
    sync->mutex.Lock();
    data->state = 3;
    data->sync->waitCond.NotifyAll();
    sync->mutex.Unlock();
}
