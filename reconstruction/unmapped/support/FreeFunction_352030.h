// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// FadeSFX: CRASHLOGGER_PDB(59818@2026.10.24); GameFunc::handler::FadeSFX
// SoundCategory352030, SoundCategoryInterface352030, SoundFader352030: STANDIN GUESS(low)
// LookupForm352030, ParseParameters352030, FadeMs, unk00, category, vftable: GUESS(low)
// Adapted bodies: none
// cat, containingObj, durationMs, formId, locals, opcodeOffsetPtr, paramInfo, result, scriptData, scriptObj, seconds, thisObj: GUESS(low) STANDIN; placeholder names
// fader: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// The second interface of a sound category, the part a fader works on.
struct SoundCategoryInterface352030
{
    void* vftable;
};

struct SoundCategory352030
{
    std::uint8_t unk00[0x30];
    SoundCategoryInterface352030 category;
};
static_assert(offsetof(SoundCategory352030, category) == 0x30, "category sits at 0x30");

struct SoundFader352030
{
    explicit SoundFader352030(SoundCategoryInterface352030* category);
    void FadeMs(std::int32_t durationMs);

    std::uint64_t unk00;
};

SoundCategory352030* LookupForm352030(std::uint32_t formId);

bool ParseParameters352030(
    const void*    paramInfo,
    void*          scriptData,
    std::uint32_t& opcodeOffsetPtr,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    ...);

// Parses a fade duration in seconds, clamps it to [0, 60], and fades the SFX sound category.
bool FadeSFX(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x352030
