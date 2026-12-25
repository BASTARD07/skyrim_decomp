// Source exposure: mixed (community declarations; sibling sources; sibling symbol-file names; the pinned image listing).
// Code origin: adapted from the first cited sibling body, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nisourcetexture.cpp:29
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nisourcetexture.cpp:24
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef36a0 NiSourceTexture::Create
// Adapted bodies: NiSourceTexture::Create follows the first cited sibling body (CC0-1.0) as far as the file name (the second one is the same code, read after the match); the look at the file name extension and the handing over to the renderer are read from the listing
#include "NiSourceTexture_ef36a0.h"

#include <cstring>

namespace
{
    // The part of a path after its last dot, or null without a dot.
    inline const char* GetFileExtension(const char* a_path)
    {
        const char* extension = nullptr;
        // The character is kept as an int, as the character functions of the C library take it.
        while (const int character = *a_path) {
            ++a_path;
            if (character == '.') {
                extension = a_path;
            }
        }
        return extension;
    }
}

// Makes a texture for a file and hands it to the renderer. A flag tells whether the file has one particular extension.
NiSourceTexture* NiSourceTexture::Create(const BSFixedString& a_filename, const FormatPrefs& prefs, bool loadDirectToRendererHint, bool srcRendererDataIsPersistent)
{
    NiSourceTexture* texture = new NiSourceTexture;
    texture->formatPrefs = prefs;
    texture->flags.unk3 = loadDirectToRendererHint;
    texture->flags.unk4 = srcRendererDataIsPersistent;
    const char* extension = GetFileExtension(a_filename._data);
    texture->flags.unk5 = extension && _stricmp(extension, g_extension1a49100) == 0;
    texture->name.Copy(a_filename);
    g_factory331d7c0->Slot1A(texture);
    return texture;
}
