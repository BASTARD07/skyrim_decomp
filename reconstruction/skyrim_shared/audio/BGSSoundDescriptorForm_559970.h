// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSSoundDescriptorForm, BGSSoundDescriptorForm::Function559970, SoundHandle, SoundHandle::id, SoundHandle::unk04, SoundHandle::unk08, SoundHandle::Release, SoundPath, SoundPath::unk00, PathBuffer, PathBuffer::chars, PathBuffer::text, AudioManager, FormatPathecdeb0, InitSoundPathed3e80, GetAudioManagercca610, StartSoundccb170, kPathBufferSize, kStartFlags, kStartLimit, SoundHandle::kNoHandle, SoundHandle::SoundHandle: GUESS(low)
// kSoundFolderPrefix559970: GUESS(low)
#pragma once

#include <cstdint>

// The folder prefix the sound path is formatted with.
extern const char kSoundFolderPrefix559970[];
#include <cstddef>

// Three-word sound handle with an out-of-line release call.
struct SoundHandle
{
    SoundHandle()
        : id(kNoHandle)
        , unk04(0)
        , unk08(0)
    {
    }
    // Releases the handle.
    void Release();

    static constexpr std::uint32_t kNoHandle = 0xFFFFFFFF;

    std::uint32_t id;  // 00
    std::uint8_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

// A 16 byte value built from a path text.
struct SoundPath
{
    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(SoundPath) == 0x10, "SoundPath size");

constexpr std::uint32_t kPathBufferSize = 0x104;
constexpr std::uint32_t kStartFlags = 0x10;
constexpr std::uint32_t kStartLimit = 0x80;

// A fixed character buffer and the pointer the formatter returns.
struct PathBuffer
{
    char chars[0x108];  // 00
    const char* text;  // 108
};

class AudioManager;

// Formats two texts into the buffer and returns the resulting text pointer.
const char* FormatPathecdeb0(char* out, std::uint32_t size, const char* name, const char* prefix);

// Builds the path value from the text.
void InitSoundPathed3e80(SoundPath* out, const char* text);

// Returns the audio manager.
AudioManager* GetAudioManagercca610();

// Starts a sound from the path with the flags and limit.
void StartSoundccb170(AudioManager* manager, SoundHandle* handle, SoundPath* path, std::uint32_t flags, std::uint32_t limit, const char* name);

class BGSSoundDescriptorForm
{
public:
    // Starts the named sound with the given flags.
    static void Function559970(const char* a_name, std::uint32_t a_flags);  // compared: 0x559970
};
