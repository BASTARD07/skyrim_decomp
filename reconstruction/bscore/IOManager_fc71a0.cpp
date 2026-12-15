// Source exposure: mixed (pinned image listing; invented stand-in declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xfc71a0 IOManager::Functionfc71a0
// IOManager, IOManager::Functionfc71a0, items, count, unk00, unkC8, padD4: GUESS(low)
// Adapterfc71a0, Adapterfc71a0::Adapterfc71a0, Adapterfc71a0::~Adapterfc71a0, ptr: GUESS(low) STANDIN
// Functionecd910, g_loadFlag331b50c: GUESS(low)
// Adapted bodies: none
#include "IOManager_fc71a0.h"

// Builds the adapter from the argument, then visits every stored element
// while the loading flag is raised.
void IOManager::Functionfc71a0(void* a_arg)
{
    Adapterfc71a0 adapter(a_arg);
    if (count != 0) {
        void** begin = items;
        void** end = begin + count;
        if (begin != end) {
            g_loadFlag331b50c = 1;
            void** cur = begin;
            do {
                Functionecd910(*cur, &adapter);
            } while (++cur != end);
        }
    }
}
