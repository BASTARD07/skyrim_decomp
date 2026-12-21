// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// BGSSoundDescriptorForm, BGSSoundDescriptorForm::Function559bc0, BGSSoundDescriptorForm::unk00, BGSSoundDescriptorForm::descriptor, SoundDescriptor, SoundDescriptor::GetMaxDistance, SoundDescriptor::TestAudibility, SoundPoint3, SoundPoint3::x, SoundPoint3::y, SoundPoint3::z, AudioManager, AudioManager::GetListenerPosition, GetAudioManager: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct SoundPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(SoundPoint3) == 0x0C, "SoundPoint3 size");

struct AudioManager
{
    const SoundPoint3* GetListenerPosition();
};

AudioManager* GetAudioManager();

struct SoundDescriptor
{
    float GetMaxDistance();

    // Returns true when pos is within max audible distance of the listener on all axes.
    bool TestAudibility(const SoundPoint3& pos)
    {
        const float maxDistance = GetMaxDistance();
        const SoundPoint3* listenerPos = GetAudioManager()->GetListenerPosition();
        if (std::fabs(pos.x - listenerPos->x) < maxDistance &&
            std::fabs(pos.y - listenerPos->y) < maxDistance &&
            std::fabs(pos.z - listenerPos->z) < maxDistance) {
            return true;
        }
        return false;
    }
};

class BGSSoundDescriptorForm
{
public:
    std::uint8_t unk00[0x30];      // 00
    SoundDescriptor* descriptor;   // 30

    static bool Function559bc0(BGSSoundDescriptorForm* form, const SoundPoint3* pos);
};
static_assert(offsetof(BGSSoundDescriptorForm, descriptor) == 0x30, "descriptor offset");
