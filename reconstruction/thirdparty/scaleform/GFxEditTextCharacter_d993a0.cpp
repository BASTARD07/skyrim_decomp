// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd993a0 GFxEditTextCharacter::Functiond993a0
// 0xd99410 GFxEditTextCharacter::Functiond99410
// 0xd99480 GFxEditTextCharacter::Functiond99480
// Adapted bodies: none in this file. GRefCountNTSImpl.h supplies AddRef and credits the declarations.
#include "GFxEditTextCharacter_d993a0.h"

// Forwards to the text helper's Functione538a0, if there is a helper, and flags the movie root.
void GFxEditTextCharacter::Functiond993a0(std::uint64_t value)
{
    if (document->editorKit) {
        SharedText* helper = document->editorKit->shared;
        if (helper) {
            helper->AddRef();
            helper->Functione538a0(value);
            GFxMovieRoot* root = GetMovieRoot();
            if (root) {
                root->flags |= kRootTextDirty;
            }
            helper->Release();
        }
    }
}

// Forwards to the text helper's Functione53920, if there is a helper, and flags the movie root.
void GFxEditTextCharacter::Functiond99410(std::uint64_t first, std::uint64_t second)
{
    if (document->editorKit) {
        SharedText* helper = document->editorKit->shared;
        if (helper) {
            helper->AddRef();
            helper->Functione53920(first, second);
            GFxMovieRoot* root = GetMovieRoot();
            if (root) {
                root->flags |= kRootTextDirty;
            }
            helper->Release();
        }
    }
}

// Forwards to the text helper's Functione53830, if there is a helper, and flags the movie root.
void GFxEditTextCharacter::Functiond99480(std::uint64_t value)
{
    if (document->editorKit) {
        SharedText* helper = document->editorKit->shared;
        if (helper) {
            helper->AddRef();
            helper->Functione53830(value);
            GFxMovieRoot* root = GetMovieRoot();
            if (root) {
                root->flags |= kRootTextDirty;
            }
            helper->Release();
        }
    }
}
