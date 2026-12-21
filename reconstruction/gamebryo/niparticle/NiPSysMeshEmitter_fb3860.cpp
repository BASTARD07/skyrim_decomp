// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xfb3860 NiPSysMeshEmitter::Func43_140D1B100
// CI hash: 0xfb3860 ?Func43_140D1B100@NiPSysMeshEmitter@@QEAAXPEAX0@Z
// Adapted bodies: none.
#include "NiPSysMeshEmitter_fb3860.h"

// Randfb3860: GUESS(low); binder stand-in name for the integer random import
__declspec(dllimport) int Randfb3860();

void NiPSysMeshEmitter::Func43_140D1B100(void* a_arg1, void* a_arg2)
{
    unsigned int count = field84;
    if (count == 0)
        return;
    unsigned int index = (int)((float)Randfb3860() * (1.0f / 32767.0f) * (float)count);
    if (index == count)
        index = count - 1;
    if (index >= field84)
        return;
    void* element = field78[index];
    if (element == nullptr)
        return;
    switch (emissionType)
    {
    case 1:
        UpdateElemfb3860(element, a_arg1, a_arg2);
        break;
    case 2:
        element = nullptr;
        break;
    case 3:
        UpdateElemfb3860(element, a_arg1, a_arg2);
        break;
    default:
        break;
    }
}
