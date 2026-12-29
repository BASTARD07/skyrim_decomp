// Source exposure: mixed (pinned listing, RTTI, CrashLogger names and community declarations through the merged simulation and world headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Simulation_10d5280, Simulation, Contact, Quality, Dispatcher, Input, Output, Manager, Agent, Collide, Run, AddImpact, Process, Reset: GUESS(low) STANDIN; agent dispatch and impact reporting
// collisionQualityInfo, collisionQualityIndex, contactMgr, collidable: CRASHLOGGER_PDB(59818@2026.10.24); via bshavok/hkpContinuousSimulation_10d5be0.h
// g_begin, g_end, position, normal, next, owner, contacts, time, properties, scratch, kNoImpact, mode, dispatcher, quality, size, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05: GUESS(low)
// simulation, agent, input, output, count, t: GUESS(low)
// hkTimerSplitList, hkpCollidable: from bshavok/hkpWorld_b5a190.h, labelled there
// Track, Island, lastSize, sectors, first, second, g_abort, tracks, track, island, cursor, end: GUESS(low) STANDIN
#pragma once

#include "bshavok/hkpWorld_b5a190.h"

namespace Simulation_10d5280
{
    extern const char g_begin[];
    extern const char g_end[];

    struct Contact
    {
        __m128 position;
        __m128 normal;
        unsigned char unk20[0x10];
    };

    struct Output
    {
        Contact* next;
        void* owner;
        Contact contacts[256];
        unsigned char unk3010[0x20];
        float time;
        unsigned char unk3034[0x1c];
        void* properties;
        unsigned char unk3058[0x38];
        void* scratch;

        static constexpr float kNoImpact = 3.40282e38f;

        void Reset()
        {
            next = contacts;
            time = kNoImpact;
            scratch = nullptr;
        }
    };

    struct Quality
    {
        unsigned char unk00[0x10];
        int mode;
        unsigned char unk14[0x2c];
    };

    struct Dispatcher
    {
        unsigned char unk00[0x2750];
        Quality collisionQualityInfo[8];
    };

    struct Input
    {
        Dispatcher* dispatcher;
        unsigned char unk08[0x20];
        int mode;
        unsigned char unk2c[0x44];
        const Quality* quality;
    };

    struct Manager
    {
        virtual ~Manager();
        virtual void Unk_01();
        virtual void Unk_02();
        virtual void Unk_03();
        virtual void Unk_04();
        virtual void Unk_05();
        virtual void Process(hkpCollidable*, hkpCollidable*, Input&, Output&);
    };

    struct Agent
    {
        unsigned char unk00[3];
        unsigned char size;
        unsigned char unk04[4];
        Manager* contactMgr;
        signed char collisionQualityIndex;
        hkpCollidable* collidable[2];
    };

    void Collide(Agent*, Input&, Output&, Manager*);  // callee at 0xc05d80

    struct Simulation
    {
        void AddImpact(const Output&, const Agent&);  // callee at 0x10d5be0
    };
    static_assert(offsetof(Output, time) == 0x3030, "impact time");
    static_assert(offsetof(Output, scratch) == 0x3090, "scratch");

    struct Track
    {
        unsigned short lastSize;
        unsigned char* const* sectors;
        int count;
    };

    struct Island
    {
        unsigned char unk00[0x78];
        Track first;
        unsigned char unk90[8];
        Track second;
    };

    extern int g_abort;

    void Run(Simulation& simulation, Island& island, Input& input);
}
