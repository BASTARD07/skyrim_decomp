// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; through the included headers, community declarations, CrashLogger PDB names and layouts, sibling names and names from the 2013 symbol map).
// Code origin: adapted from the sibling body cited in the .cpp; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbClipGenerator: EXE_RTTI STANDIN; only the members and the functions used here are declared
// animationName, triggers, cropStartAmountLocalTime, cropEndAmountLocalTime, startTime, playbackSpeed, enforcedDuration, userControlledTimeFraction, animationBindingIndex, mode, flags, unk74, animDatas, animationControl, originalTriggers, mapperData, binding, mirroredAnimation, extractedMotion, echos, localTime, time, previousUserControlledTimeFraction, bufferSize, echoBufferSize, atEnd: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layout as in bshavok/hkbClipGenerator_ae8780.h
// userData, hkbContext, character, eventQueue, kModeSinglePlay, kModeUserControlled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pingPongBackward: CRASHLOGGER_PDB(59818@2026.10.24)
// update, activate, activateInternal, checkAtEnd, computeBeginAndEndLocalTime, computeMotion, processCyclicTriggers, processAcyclicTriggers, removeAtAndCopy, timestep, beginLocalTime, endLocalTime, loops, endOfClip, motion, eventQueue, context, Echo, offsetLocalTime, weight, dwdt, scaledTimestep, i, echo, hkMonitorStream, isActivationAllowed, scale, name, end: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); parameters carry the prefix a_ here
// hkArray, hkBool, hkRefPtr, hkQsTransform, hkReferencedObject, hkStringPtr, hkbGenerator, TlsGetValue: from bshavok/hkReferencedObject_af3a50.h and the hkBool.h it includes, labelled there
// hkaDefaultAnimationControl, hkbEventQueue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NodeListener325bb90, g_nodeListener325bb90: from bshavok/hkbClipGeneratorView_ae85b0.h, labelled there
// hkTimerCommand, hkTimerCommandAdd, g_hkMonitorStreamTlsIndex, g_timerUpdateClip, g_timerEnd, Slot00, Slot01, Slot02, Slot03, AnimationControl, copyQwords, current, unk00, unk18, unk80, unk105: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cmath>
#include <cstdlib>
#include <intrin.h>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkbEventQueue;
class hkbContext;
class hkbClipGenerator;

extern std::uint32_t g_hkMonitorStreamTlsIndex;
extern const char    g_timerUpdateClip[];  // external: 0x19e3638
extern const char    g_timerEnd[];         // external: 0x19c09c0

// One record of the per-thread timer stream.
struct hkTimerCommand
{
    const char*   name;  // 00
    std::uint32_t time;  // 08
};
static_assert(sizeof(hkTimerCommand) == 0x10, "hkTimerCommand size");

struct hkMonitorStream
{
    std::uint8_t    unk00[0x8];  // 00
    hkTimerCommand* current;     // 08
    std::uint8_t    unk10[0x8];  // 10
    hkTimerCommand* end;         // 18
};

// Adds one timer record, while this thread's stream has room.
inline void hkTimerCommandAdd(const char* a_name)
{
    hkMonitorStream& stream = *static_cast<hkMonitorStream*>(TlsGetValue(g_hkMonitorStreamTlsIndex));
    if (stream.current < stream.end) {
        hkTimerCommand* command = stream.current;
        command->name = a_name;
        // The time stamp is the low half of the processor's counter.
        command->time = static_cast<std::uint32_t>(__rdtsc());
        stream.current = command + 1;
    }
}

// Asked before a clip that was marked for it becomes active.
class NodeListener325bb90
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual bool isActivationAllowed(const hkbContext& a_context, hkbClipGenerator* a_clip, std::uint32_t a_flag);  // 02
};

extern NodeListener325bb90* g_nodeListener325bb90;  // external: 0x325bb90

class hkbCharacter
{
public:
    std::uint8_t   unk00[0x80];  // 00
    hkbEventQueue* eventQueue;   // 80
};

class hkbContext
{
public:
    hkbCharacter*  character;    // 00
    std::uint8_t   unk08[0x10];  // 08
    hkbEventQueue* eventQueue;   // 18
};

// The part of hkaDefaultAnimationControl that the clip writes and reads.
struct AnimationControl
{
    std::uint8_t unk00[0x10];    // 00
    float        localTime;      // 10
    std::uint8_t unk14[0x48];    // 14
    float        playbackSpeed;  // 5C
};
static_assert(offsetof(AnimationControl, playbackSpeed) == 0x5C, "AnimationControl::playbackSpeed offset");

class hkbClipGenerator : public hkbGenerator
{
public:
    // A clip that stops at its end, and one whose time the user sets.
    static constexpr std::uint8_t kModeSinglePlay = 0;
    static constexpr std::uint8_t kModeUserControlled = 2;

    // One fading copy of the clip.
    struct Echo
    {
        float         offsetLocalTime;  // 00
        float         weight;           // 04
        float         dwdt;             // 08
        std::uint32_t unk0C;            // 0C
    };

    // Moves the clip forward by a_timestep, sends the triggers it passes and fades the echoes.
    void update(const hkbContext& a_context, float a_timestep);  // compared: 0xae8210

    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void activate(const hkbContext& a_context);

    void activateInternal();  // external: 0xaeb420
    void checkAtEnd();        // external: 0xaeb5c0
    void computeBeginAndEndLocalTime(float a_timestep, float& a_beginLocalTime, float& a_endLocalTime, std::int32_t& a_loops,
        bool& a_endOfClip) const;  // external: 0xaea1b0
    void computeMotion(const hkbContext& a_context, float a_beginLocalTime, float a_endLocalTime, std::int32_t a_loops,
        hkQsTransform& a_motion) const;  // external: 0xaea3c0
    void processCyclicTriggers(float a_beginLocalTime, float a_endLocalTime, std::int32_t a_loops, hkbEventQueue& a_eventQueue,
        const hkbContext& a_context);  // external: 0xae9b60
    void processAcyclicTriggers(float a_beginTime, float a_endTime, hkbEventQueue& a_eventQueue,
        const hkbContext& a_context);  // external: 0xae9d30

    // Takes one echo out and moves the later ones down by one place. hkArrayRemoval::RemoveAtAndCopy does this for the
    // array of bshavok/hkArray.h, which cannot stand beside the hkArray used here, and its loop counts the bytes down.
    static void removeAtAndCopy(hkArray<Echo>& a_array, std::int32_t a_index)
    {
        --a_array._size;
        copyQwords(a_array._data + a_index, a_array._data + a_index + 1,
            (a_array._size - a_index) * static_cast<int>(sizeof(Echo)));
    }

    // Copies plain data in units of eight bytes; the length is in bytes.
    static void copyQwords(void* a_to, const void* a_from, int a_numBytes)
    {
        std::uint64_t* const       to = static_cast<std::uint64_t*>(a_to);
        const std::uint64_t* const from = static_cast<const std::uint64_t*>(a_from);
        for (int i = 0, offset = 0; offset < a_numBytes; ++i, offset += static_cast<int>(sizeof(std::uint64_t))) {
            to[i] = from[i];
        }
    }

    hkStringPtr                   animationName;                       // 48
    hkRefPtr<hkReferencedObject>  triggers;                            // 50
    float                         cropStartAmountLocalTime;            // 58
    float                         cropEndAmountLocalTime;              // 5C
    float                         startTime;                           // 60
    float                         playbackSpeed;                       // 64
    float                         enforcedDuration;                    // 68
    float                         userControlledTimeFraction;          // 6C
    std::uint16_t                 animationBindingIndex;               // 70
    std::uint8_t                  mode;                                // 72
    std::uint8_t                  flags;                               // 73
    std::uint32_t                 unk74;                               // 74
    hkArray<void*>                animDatas;                           // 78
    AnimationControl*             animationControl;                    // 88
    hkRefPtr<hkReferencedObject>  originalTriggers;                    // 90
    void*                         mapperData;                          // 98
    void*                         binding;                             // A0
    void*                         mirroredAnimation;                   // A8
    hkQsTransform                 extractedMotion;                     // B0
    hkArray<Echo>                 echos;                               // E0
    float                         localTime;                           // F0
    float                         time;                                // F4
    float                         previousUserControlledTimeFraction;  // F8
    std::uint32_t                 bufferSize;                          // FC
    std::uint32_t                 echoBufferSize;                      // 100
    hkBool                        atEnd;                               // 104
    std::uint8_t                  unk105;                              // 105
    hkBool                        pingPongBackward;                    // 106
};
static_assert(offsetof(hkbClipGenerator, playbackSpeed) == 0x64, "hkbClipGenerator::playbackSpeed offset");
static_assert(offsetof(hkbClipGenerator, animationControl) == 0x88, "hkbClipGenerator::animationControl offset");
static_assert(offsetof(hkbClipGenerator, extractedMotion) == 0xB0, "hkbClipGenerator::extractedMotion offset");
static_assert(offsetof(hkbClipGenerator, echos) == 0xE0, "hkbClipGenerator::echos offset");
static_assert(offsetof(hkbClipGenerator, pingPongBackward) == 0x106, "hkbClipGenerator::pingPongBackward offset");
