// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSSpinLock::Lock (the merged bscore/BSSpinLockGuard_199fa0.cpp, itself from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); BSSpinLockGuard (the same community file); BSTSmallArray::data (f4blk_141af0000_1_f4.cpp:469, in the form of the merged unmapped/support/FreeFunction_cd88c0.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_1_f4.cpp:469 (the array)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_1_f4.cpp:766 (BSXAudio2Audio::ReleaseMonitor makes the same tests under the same lock; read after the draft)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bd6ed0.cpp:246 resembles BSTSmallArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142731ec0.cpp:21 resembles BSSpinLock::Lock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSXAudio2Audio, BSAudio, unk08, audioListener, outputFormat, unk44, unk48, XAudio, masteringVoice, X3DAudioHandle, speakerChannels: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Init, Shutdown, GetGameSound, ReleaseGameSound, GetSystemName, PostGameSoundUpdates, ApplyReverbType, CreateMonitor, ReleaseMonitor, GetReceiver, a_wnd, a_resourceID, a_gameSound, a_reverbType, a_tickLength, a_monitor: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSAudioMonitor, Receiver, Receiver::Receiver, amplitude, a_amplitude, MonitorAPO, numChannels, XAudio2Monitor, monitorAPO, submixVoice, IXAudio2SubmixVoice, CXAPOBase, CXAPOBase::~CXAPOBase, registrationProperties, fnMatrixMixFunction, matrixCoefficients, srcFormatType, isScalarMatrix, isLocked, referenceCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSAudioListener, BSFixedString, BSGameSound, BSIReverbType, BSResource::ID, IXAudio2, IXAudio2MasteringVoice: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// IXAudio2Voice, DestroyVoice, WAVEFORMATEXTENSIBLE, WAVEFORMATEXTENSIBLE::format, tWAVEFORMATEX, wFormatTag, nChannels, nSamplesPerSec, nAvgBytesPerSec, nBlockAlign, wBitsPerSample, cbSize: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmallArray::data, BSTSmallArray::size, BSTSmallArray::capacity, BSTSmallArray::heap, BSTSmallArray::inlineData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmallArray, BSSpinLockGuard, _lock, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock::Lock, a_pauseAttempts, kFastSpinThreshold, Sleep: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_monitorSlots20cc7e0, a_pos, validBitsPerSample, channelMask, subFormat, unk40, slot names, EffectSlot names, VoiceSlot names: GUESS(low)
// g_monitorLock3273af8, g_silentReceiver20cc310, a_milliseconds, currentThread, sleeper, uiCounter, attempts, acquired, elements: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/BSSpinLock.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Takes the lock: spins once, then sleeps between the tries, longer after many of them. The owner may take it again.
inline void BSSpinLock::Lock(std::uint32_t a_pauseAttempts)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
        return;
    }
    constexpr std::uint32_t kFastSpinThreshold = 10000;
    struct
    {
        std::uint32_t uiCounter;
    } sleeper = { 0 };
    std::uint32_t attempts = 0;
    // atomic: take the lock only while the count is zero
    bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
    if (!acquired) {
        do {
            ++attempts;
            _mm_pause();  // processor pause between the polls
            // atomic: retry the acquire while pausing
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        } while (!acquired && attempts < a_pauseAttempts);
        while (!acquired) {
            if (sleeper.uiCounter < kFastSpinThreshold) {
                ++sleeper.uiCounter;
                Sleep(0);
            } else {
                Sleep(1);
            }
            // atomic: retry the acquire after each sleep
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        }
        _mm_lfence();  // load fence after the lock is taken
    }
    owningThread = currentThread;
    _mm_sfence();  // store fence after the owner is written
}

// Holds a lock for the length of a scope.
class BSSpinLockGuard
{
public:
    // Takes the lock.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : _lock(a_lock) { _lock.Lock(); }

    // Releases the lock.
    ~BSSpinLockGuard() { _lock.Unlock(); }

private:
    BSSpinLock& _lock;  // 00
};

// An array that keeps its first N elements inside itself.
template <class T, std::uint32_t N>
class BSTSmallArray
{
public:
    // The elements, wherever they are kept.
    T* data()
    {
        T* elements = heap;
        if (capacity < 0) {
            elements = inlineData;
        }
        return elements;
    }

    // One element.
    T& operator[](std::uint32_t a_pos) { return data()[a_pos]; }

    std::int32_t capacity;  // 00; negative while the elements are kept inside
    union
    {
        T* heap;           // 08
        T  inlineData[N];  // 08
    };
    std::uint32_t size;
};

class BSAudioListener;
class BSFixedString;
class BSGameSound;
class BSIReverbType;
class IXAudio2;
class IXAudio2MasteringVoice;

namespace BSResource
{
    struct ID;
}

namespace BSAudioMonitor
{
    // Where a listener to a monitor reads how loud it is.
    class Receiver
    {
    public:
        // Follows the given amplitude.
        Receiver(const float& a_amplitude) : amplitude(&a_amplitude) {}

        const float* amplitude;  // 00
    };
    static_assert(sizeof(Receiver) == 0x8, "Receiver size");
}

// The base class of an effect that the audio library runs.
class CXAPOBase
{
public:
    virtual void EffectSlot00(); virtual void EffectSlot01(); virtual void EffectSlot02(); virtual void EffectSlot03(); virtual void EffectSlot04(); virtual void EffectSlot05();
    virtual void EffectSlot06(); virtual void EffectSlot07(); virtual void EffectSlot08(); virtual void EffectSlot09(); virtual void EffectSlot0A(); virtual void EffectSlot0B();
    virtual void EffectSlot0C(); virtual void EffectSlot0D();
    virtual ~CXAPOBase();  // 0E

    const void*   registrationProperties;  // 08
    void*         fnMatrixMixFunction;     // 10
    float*        matrixCoefficients;      // 18
    std::uint32_t srcFormatType;           // 20
    std::int32_t  isScalarMatrix;          // 24
    std::int32_t  isLocked;                // 28
    std::int32_t  referenceCount;          // 2C
};
static_assert(sizeof(CXAPOBase) == 0x30, "CXAPOBase size");

// The effect that measures how loud a monitored voice is.
class MonitorAPO : public CXAPOBase
{
public:
    ~MonitorAPO() override;  // 0E

    std::uint32_t numChannels;  // 30
    float         amplitude;    // 34
};
static_assert(sizeof(MonitorAPO) == 0x38, "MonitorAPO size");

// A voice of the audio library.
class IXAudio2Voice
{
public:
    virtual void VoiceSlot00(); virtual void VoiceSlot01(); virtual void VoiceSlot02(); virtual void VoiceSlot03(); virtual void VoiceSlot04(); virtual void VoiceSlot05();
    virtual void VoiceSlot06(); virtual void VoiceSlot07(); virtual void VoiceSlot08(); virtual void VoiceSlot09(); virtual void VoiceSlot0A(); virtual void VoiceSlot0B();
    virtual void VoiceSlot0C(); virtual void VoiceSlot0D(); virtual void VoiceSlot0E(); virtual void VoiceSlot0F(); virtual void VoiceSlot10(); virtual void VoiceSlot11();
    virtual void DestroyVoice();  // 12
};

class IXAudio2SubmixVoice : public IXAudio2Voice {};
class IXAudio2MasteringVoice : public IXAudio2Voice {};

// One monitor: the voice the sounds play into and the effect that measures it.
struct XAudio2Monitor
{
    MonitorAPO*          monitorAPO;   // 00
    IXAudio2SubmixVoice* submixVoice;  // 08
};
static_assert(sizeof(XAudio2Monitor) == 0x10, "XAudio2Monitor size");

extern BSTSmallArray<XAudio2Monitor, 8> g_monitorSlots20cc7e0;  // rva: 0x20cc7e0

// The format record of a sound, packed to two bytes.
#pragma pack(push, 2)
struct tWAVEFORMATEX
{
    std::uint16_t wFormatTag;       // 00
    std::uint16_t nChannels;        // 02
    std::uint32_t nSamplesPerSec;   // 04
    std::uint32_t nAvgBytesPerSec;  // 08
    std::uint16_t nBlockAlign;      // 0C
    std::uint16_t wBitsPerSample;   // 0E
    std::uint16_t cbSize;           // 10
};
#pragma pack(pop)
static_assert(sizeof(tWAVEFORMATEX) == 0x12, "tWAVEFORMATEX size");

struct WAVEFORMATEXTENSIBLE
{
    tWAVEFORMATEX format;              // 00
    std::uint16_t validBitsPerSample;  // 12
    std::uint32_t channelMask;         // 14
    std::uint32_t subFormat[4];        // 18
};
static_assert(sizeof(WAVEFORMATEXTENSIBLE) == 0x28, "WAVEFORMATEXTENSIBLE size");

class BSAudio
{
public:
    virtual ~BSAudio();                                                                              // 00
    virtual bool Init(void* a_wnd);                                                                  // 01
    virtual void Shutdown();                                                                         // 02
    virtual BSGameSound* GetGameSound(const BSResource::ID& a_resourceID) = 0;                       // 03
    virtual void ReleaseGameSound(BSGameSound* a_gameSound) = 0;                                     // 04
    virtual const BSFixedString& GetSystemName() = 0;                                                // 05
    virtual void PostGameSoundUpdates();                                                             // 06
    virtual void ApplyReverbType(const BSIReverbType* a_reverbType, std::uint32_t a_tickLength);     // 07
    virtual std::uint32_t CreateMonitor();                                                           // 08
    virtual void ReleaseMonitor(std::uint32_t a_monitor);                                            // 09
    virtual BSAudioMonitor::Receiver GetReceiver(std::uint32_t a_monitor);                           // 0A

    std::uint64_t    unk08;          // 08
    BSAudioListener* audioListener;  // 10
};
static_assert(sizeof(BSAudio) == 0x18, "BSAudio size");

// The game's one connection to the audio library.
class BSXAudio2Audio : public BSAudio
{
public:
    ~BSXAudio2Audio() override;                                                                       // 00
    bool Init(void* a_wnd) override;                                                                  // 01
    void Shutdown() override;                                                                         // 02
    BSGameSound* GetGameSound(const BSResource::ID& a_resourceID) override;                           // 03
    void ReleaseGameSound(BSGameSound* a_gameSound) override;                                         // 04
    const BSFixedString& GetSystemName() override;                                                    // 05
    void ApplyReverbType(const BSIReverbType* a_reverbType, std::uint32_t a_tickLength) override;     // 07
    std::uint32_t CreateMonitor() override;                                                           // 08
    void ReleaseMonitor(std::uint32_t a_monitor) override;                                            // 09
    BSAudioMonitor::Receiver GetReceiver(std::uint32_t a_monitor) override;                           // 0A compared: 0xcd81d0

    WAVEFORMATEXTENSIBLE    outputFormat;       // 18
    std::uint32_t           unk40;              // 40
    std::uint32_t           unk44;              // 44
    std::uint64_t           unk48;              // 48
    IXAudio2*               XAudio;             // 50
    IXAudio2MasteringVoice* masteringVoice;     // 58
    std::uint32_t           X3DAudioHandle[5];  // 60
    std::uint32_t           speakerChannels;    // 74
};
static_assert(offsetof(BSXAudio2Audio, XAudio) == 0x50, "BSXAudio2Audio::XAudio offset");
static_assert(sizeof(BSXAudio2Audio) == 0x78, "BSXAudio2Audio size");

extern BSSpinLock g_monitorLock3273af8;  // rva: 0x3273af8

// guess: what a listener to a monitor that is not there gets.
extern BSAudioMonitor::Receiver g_silentReceiver20cc310;  // rva: 0x20cc310
