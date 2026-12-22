// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function581660, Entry581660, storage, g_begin581660, g_end581660, ClearEntry581660: GUESS(low)
#pragma once

struct Entry581660 {
    unsigned char storage[16];
};

extern Entry581660* g_begin581660;
extern Entry581660* g_end581660;
void ClearEntry581660(Entry581660* entry);

void Function581660();
