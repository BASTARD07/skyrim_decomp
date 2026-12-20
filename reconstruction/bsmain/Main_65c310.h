// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// Main, Main::Function65c310, Main::~Main, Main::ProcessEvent, BSTEventSink::~BSTEventSink, BSTEventSink::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, PositionPlayerEvent, BSGamerProfileEvent, Event: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function65c310: GUESS(low); names read from the pinned listing
#pragma once

#include <cstdint>
#include <cstddef>

struct PositionPlayerEvent;
struct BSGamerProfileEvent;
class Event;

enum class BSEventNotifyControl : std::uint32_t
{
};

template <typename T>
class BSTEventSource;

class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};
static_assert(sizeof(BSTEventSink) == 0x8, "BSTEventSink size");

class Main : public BSTEventSink
{
public:
    virtual ~Main() ;  // 00
    virtual BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_eventSource) ;  // 01
    virtual BSEventNotifyControl ProcessEvent(const BSGamerProfileEvent* a_event, BSTEventSource<BSGamerProfileEvent>* a_eventSource) ;  // 01
    void Function65c310(bool a_arg);

    std::uint8_t unknown08[0xB];  // 08
    bool field13;  // 13
    std::uint8_t unknown14[0x25C];  // 14
};
static_assert(sizeof(Main) == 0x270, "Main size");
static_assert(offsetof(Main, field13) == 0x13, "field13 offset");

void Functioncf98d0(void* a_arg);
void Functionceea80();
void Functionce3a50(void* a_arg);
std::int64_t Functionce8430(void* a_arg);
void Functionce36b0(void* a_arg, std::int64_t a_arg2);
void Functionce3ab0(void* a_arg);
void Function7ae910(void* a_arg);
void Function7ae8b0(void* a_arg);
void Function57f8c0(bool a_arg);

struct TimeManager65c310
{
    std::uint8_t unk00[0x8];  // 00
    std::int64_t unk08;  // 08
};

extern std::uint8_t g_flag65c310;
extern void* g_ptr65c310;
extern void* g_playerControls65c310;
extern TimeManager65c310 g_timeManager65c310;
extern float g_freq65c310;
