// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x559970 BGSSoundDescriptorForm::Function559970
// CI hash: 0x559970 ?Function559970@BGSSoundDescriptorForm@@SAXPEBDI@Z
// Adapted bodies: none
#include "BGSSoundDescriptorForm_559970.h"

// Builds a sound path from the name and a prefix, then starts it through the audio manager.
void BGSSoundDescriptorForm::Function559970(const char* a_name, std::uint32_t a_flags)
{
    SoundHandle handle;
    PathBuffer buffer;
    buffer.text = FormatPathecdeb0(buffer.chars, kPathBufferSize, a_name, kSoundFolderPrefix559970);
    SoundPath path;
    InitSoundPathed3e80(&path, buffer.text);
    StartSoundccb170(GetAudioManagercca610(), &handle, &path, a_flags | kStartFlags, kStartLimit, a_name);
    handle.Release();
}
