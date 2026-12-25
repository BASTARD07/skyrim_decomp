// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; Fallout 4 sibling game-code names through a merged header; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSXAudio2Audio::Shutdown and BSTSmallArray's accessors (f4blk_141af0000_1_f4.cpp:509 and :469)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_1_f4.cpp:509
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_1_f4.cpp:469 (the array and its accessors)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_e_f5_mnipoint3ops-nipoint3.cpp:403 resembles BSTSmallArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403969c0.cpp:41 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:182 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_3_f4_mbsscraparray-bstarray.cpp:63 resembles BSTSmallArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_3_f4_mbsscraparray-bstarray.cpp:64 resembles BSTSmallArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The allocation context comes from the merged bscore/AutoMemContext.h.
// BSXAudio2Audio, BSAudio, unk08, audioListener, outputFormat, unk44, unk48, XAudio, masteringVoice, X3DAudioHandle, speakerChannels: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Init, Shutdown, GetGameSound, ReleaseGameSound, GetSystemName, PostGameSoundUpdates, ApplyReverbType, CreateMonitor, ReleaseMonitor, GetReceiver, a_wnd, a_resourceID, a_gameSound, a_reverbType, a_tickLength, a_monitor: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSAudioMonitor, Receiver, Receiver::Receiver, amplitude, a_amplitude, MonitorAPO, numChannels, XAudio2Monitor, monitorAPO, submixVoice, IXAudio2SubmixVoice, CXAPOBase, CXAPOBase::~CXAPOBase, registrationProperties, fnMatrixMixFunction, matrixCoefficients, srcFormatType, isScalarMatrix, isLocked, referenceCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSAudioListener, BSFixedString, BSGameSound, BSIReverbType, BSResource::ID, IXAudio2, IXAudio2MasteringVoice: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// IXAudio2Voice, DestroyVoice, WAVEFORMATEXTENSIBLE, WAVEFORMATEXTENSIBLE::format, tWAVEFORMATEX, wFormatTag, nChannels, nSamplesPerSec, nAvgBytesPerSec, nBlockAlign, wBitsPerSample, cbSize: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayIterator, pCurrent, a_current: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; as in the merged bsshader/ShadowSceneNode.h
// BSTSmallArray::data, BSTSmallArray::begin, BSTSmallArray::end, BSTSmallArray::size, BSTSmallArray::capacity, BSTSmallArray::heap, BSTSmallArray::inlineData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmallArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_monitorSlots20cc7e0, validBitsPerSample, channelMask, subFormat, unk40, slot names, EffectSlot names, VoiceSlot names: GUESS(low)
// IXAudio2::Release, IXAudio2::StopEngine, IXAudio2::UnregisterForCallbacks, a_callback, IXAudio2EngineCallback: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// FreeLibrary, CoUninitialize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_monitorSlots20cc870, g_audioModule3273ad0, g_unk3273ae0, g_engineCallback20cc7d0, kShutdownContext, it, elements, a_module, EngineSlot names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

// Walks the elements of an array.
template <class T>
class BSTArrayIterator
{
public:
    // Stands at the element; at nothing when it is null.
    BSTArrayIterator(T* a_current) : pCurrent(a_current) {}

    T& operator*() const { return *pCurrent; }
    T* operator->() const { return pCurrent; }
    BSTArrayIterator& operator++()
    {
        ++pCurrent;
        return *this;
    }
    bool operator!=(const BSTArrayIterator& a_rhs) const { return pCurrent != a_rhs.pCurrent; }

    T* pCurrent;  // 00
};

// An array that keeps its first N elements inside itself.
template <class T, std::uint32_t N>
class BSTSmallArray
{
public:
    // The elements, wherever they are kept; null when there are none.
    T* data()
    {
        if (!size) {
            return nullptr;
        }
        return capacity < 0 ? inlineData : heap;
    }

    // The first element; null when there is none.
    BSTArrayIterator<T> begin() { return data(); }

    // The place after the last element; null when there is none.
    BSTArrayIterator<T> end() { return !size ? nullptr : data() + size; }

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
    void Shutdown() override;                                                                         // 02 compared: 0xcd7470
    BSGameSound* GetGameSound(const BSResource::ID& a_resourceID) override;                           // 03
    void ReleaseGameSound(BSGameSound* a_gameSound) override;                                         // 04
    const BSFixedString& GetSystemName() override;                                                    // 05
    void ApplyReverbType(const BSIReverbType* a_reverbType, std::uint32_t a_tickLength) override;     // 07
    std::uint32_t CreateMonitor() override;                                                           // 08
    void ReleaseMonitor(std::uint32_t a_monitor) override;                                            // 09
    BSAudioMonitor::Receiver GetReceiver(std::uint32_t a_monitor) override;                           // 0A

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

extern BSTSmallArray<XAudio2Monitor, 8> g_monitorSlots20cc870;  // rva: 0x20cc870

// guess: what the audio library calls when its engine stops by itself. Only its address is used here.
class IXAudio2EngineCallback;

// The audio library's engine, in the slot order of the library version the game loads.
class IXAudio2
{
public:
    virtual void EngineSlot00(); virtual void EngineSlot01();
    virtual std::uint32_t Release();  // 02
    virtual void EngineSlot03(); virtual void EngineSlot04(); virtual void EngineSlot05(); virtual void EngineSlot06();
    virtual void UnregisterForCallbacks(IXAudio2EngineCallback* a_callback);  // 07
    virtual void EngineSlot08(); virtual void EngineSlot09(); virtual void EngineSlot0A(); virtual void EngineSlot0B();
    virtual void StopEngine();  // 0C
};

extern IXAudio2EngineCallback g_engineCallback20cc7d0;  // rva: 0x20cc7d0
extern void*                  g_unk3273ae0;             // rva: 0x3273ae0
extern void*                  g_audioModule3273ad0;     // rva: 0x3273ad0

extern "C" __declspec(dllimport) int __stdcall FreeLibrary(void* a_module);  // import at 0x17c81d0
extern "C" __declspec(dllimport) void __stdcall CoUninitialize();            // import at 0x17c9350

// guess: the allocation context for closing the audio.
constexpr std::uint32_t kShutdownContext = 0x2B;
