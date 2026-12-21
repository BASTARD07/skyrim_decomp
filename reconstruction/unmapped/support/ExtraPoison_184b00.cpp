// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x184b00 ExtraPoison::~ExtraPoison
// Adapted bodies: none
#include "ExtraPoison_184b00.h"

// Release temporary poison form references unless save-load suppression is active.
ExtraPoison::~ExtraPoison()
{
    if (poison != nullptr)
    {
        if (poison->IsTemporaryFormID())
        {
            if (gBGSSaveLoadGame == nullptr || !TestBit184b00(gBGSSaveLoadGame->flags340, 1))
            {
                g_formRegistry184b00->RemoveRef(poison);
            }
        }
        poison = nullptr;
    }
}
