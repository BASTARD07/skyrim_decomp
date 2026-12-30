// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Main, Main::~Main, Main::ProcessEvent, BSTEventSink::~BSTEventSink, BSTEventSink::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, PositionPlayerEvent, BSGamerProfileEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, BSReadLockGuard: from bscore/BSReadWriteLock.h, labelled there
// Main::freezeTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Main::Function659ea0, HolderObj659, HolderPtr659, ExtraDataList659, Cell659, Player659, DataHandler659, System31a5478, System31a5720, System32303b8, System31e0b30, Point3_659, HandleRefBase659: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSReadWriteLock.h"

struct PositionPlayerEvent;
struct BSGamerProfileEvent;

template <class T>
class BSTEventSource;

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() = default;  // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};
static_assert(sizeof(BSTEventSink<PositionPlayerEvent>) == 0x8, "BSTEventSink size");

struct Point3_659
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct HandleRefBase659
{
    virtual ~HandleRefBase659();  // 00
    virtual void DeleteThis();    // 08

    // volatile: passed directly to _InterlockedDecrement
    volatile long refCount;       // 08

    void DecRefCount()
    {
        // atomic decrement of the shared reference count
        if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }
};

struct HolderObj659
{
    std::uint8_t     unk00[0x20];  // 00
    HandleRefBase659 handleRef;    // 20
};

struct HolderPtr659
{
    HolderObj659* ptr = nullptr;

    ~HolderPtr659()
    {
        if (ptr) {
            HandleRefBase659* ref = &ptr->handleRef;
            ref->DecRefCount();
        }
    }
};

struct ExtraDataList659
{
    std::uint8_t    unk00[0x18];  // 00
    BSReadWriteLock lock;         // 18

    bool Function1573e0(std::uint32_t a_type);  // 0x1573e0
};

struct Cell659
{
    std::uint8_t unk00[0x40];   // 00
    std::uint8_t cellFlags;     // 40
    std::uint8_t unk41[0x03];   // 41
    std::uint8_t cellState;     // 44
    std::uint8_t unk45[0xE3];   // 45
    void*        worldSpace;    // 128

    bool Function2c4b80(const Point3_659* a_pos);         // 0x2c4b80
    void Function2d6f80(void* a_ref, bool a_flag);        // 0x2d6f80

    void* GetWorldSpace() const
    {
        return (cellFlags & 1) ? nullptr : worldSpace;
    }
};

struct Player659
{
    virtual void VFunc00();                                   // 000
    std::uint8_t unk08[0x4C];                                 // 008
    Point3_659   pos;                                         // 054
    Cell659*     parentCell;                                  // 060
    std::uint8_t unk68[0x08];                                 // 068
    ExtraDataList659 extraList;                               // 070
    std::uint8_t unk90[0x174];                                // 090
    std::uint32_t flags204;                                   // 204

    bool IsFlag1Set() const
    {
        return (flags204 >> 1) & 1;
    }

    void* VFunc380();                                         // slot at 0x380
    void  VFunc568(float a_delta);                            // slot at 0x568

    bool Function6d32c0(HolderPtr659* a_out);                 // 0x6d32c0
    void Function6d3660(std::uint32_t a_val);                 // 0x6d3660
    void Function75e170();                                    // 0x75e170
    bool Function6abb10();                                    // 0x6abb10
    void Function746a10(float a_delta, bool a_freezeTime);    // 0x746a10
    void Function743c10();                                    // 0x743c10
};

struct DataHandler659
{
    Cell659* Function1bb480(float a_x, float a_y, void* a_worldSpace, bool a_flag);  // 0x1bb480
};

struct System31a5478
{
    std::uint8_t  unk00[0x28];   // 00
    std::uint64_t unk28;         // 28
    std::uint8_t  unk30[0xA0];   // 30
    std::uint64_t unkD0;         // D0
};

struct System31a5720
{
    float Function8082d0();  // 0x8082d0
};

struct System32303b8
{
    std::uint8_t unk00[0x137];  // 00
    std::uint8_t unk137;        // 137
    std::uint8_t unk138;        // 138

    void Function1a0630(const Point3_659* a_pos, bool a_flag);  // 0x1a0630
};

struct System31e0b30
{
    void Functionbe8460();  // 0xbe8460
};

void Function1a6540(void* a_arg1, void* a_arg2, void* a_arg3, bool a_flag);  // 0x1a6540

extern System31a5478*  g_system31a5478;    // rva: 0x31a5478
extern Player659*      g_player3230778;    // rva: 0x3230778
extern float           g_deltaTime3275608; // rva: 0x3275608
extern std::uint8_t    g_skipFlag32303b3;  // rva: 0x32303b3
extern System31a5720*  g_system31a5720;    // rva: 0x31a5720
extern DataHandler659* g_dataHandler219ded8; // rva: 0x219ded8
extern System32303b8*  g_system32303b8;    // rva: 0x32303b8
// volatile: passed directly to _InterlockedIncrement and _InterlockedDecrement
extern volatile long   g_counter32119b8;   // rva: 0x32119b8
extern System31e0b30*  g_system31e0b30;    // rva: 0x31e0b30

class Main :
    public BSTEventSink<PositionPlayerEvent>,
    public BSTEventSink<BSGamerProfileEvent>
{
public:
    ~Main() override;  // 00
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_eventSource) override;  // 01
    BSEventNotifyControl ProcessEvent(const BSGamerProfileEvent* a_event, BSTEventSource<BSGamerProfileEvent>* a_eventSource) override;  // 01

    void Function659ea0();  // compared: 0x659ea0

    std::uint8_t unknown10[0x06];  // 10
    bool         freezeTime;       // 16
    std::uint8_t unknown17[0x259]; // 17
};
static_assert(offsetof(Main, freezeTime) == 0x16, "Main::freezeTime offset");
static_assert(sizeof(Main) == 0x270, "Main size");
