// Source exposure: mixed (pinned image listing, community declarations and project headers with CrashLogger and sibling credits).
// Code origin: original reconstruction with an adapted movie mode decoder.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountNTSImpl, GPtr, GASObjectInterface, GASEnvironment, GASStringContext, version: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxCharacter::GetEnvironment, GFxMovieView::Advance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASValue: CRASHLOGGER_PDB(59818@2026.10.24)
// Objdd9260, KeyEventdd9260, GASString, Name, context, id, character: GUESS(low) STANDIN
// key, ascii, controller, modifiers, Actiondd9260, next, type: GUESS(low) STANDIN
// target, script, event, Queuedd9260, AddAction, priority, first: GUESS(low) STANDIN
// unk08, Moviedd9260, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04: GUESS(low) STANDIN
// Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B: GUESS(low) STANDIN
// Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12: GUESS(low) STANDIN
// Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19: GUESS(low) STANDIN
// Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20: GUESS(low) STANDIN
// Unk_21, Unk_22, Unk_23, Unk_24, elapsed, frames: GUESS(low) STANDIN
// HasFocus, queue, unk25C8, flags, Characterdd9260, GetMovie, Unk_25: GUESS(low) STANDIN
// Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, Unk_2C: GUESS(low) STANDIN
// Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31, Unk_32, Unk_33: GUESS(low) STANDIN
// Unk_34, Unk_35, IsButton, Unk_37, Unk_38, Unk_39, Unk_3A: GUESS(low) STANDIN
// Unk_3B, Unk_3C, Unk_3D, Unk_3E, Unk_3F, Unk_40, Unk_41: GUESS(low) STANDIN
// Dispatch, unk10, Functiondd9260, mask, Mode, shift, policy, keyDown: GUESS(low) STANDIN
// keyUp, handled, env, name, stringContext, movie, node: GUESS(low) STANDIN
// size, handler, FindMember, action, copy, keyPress, owner: GUESS(low) STANDIN
// GFxASCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); secondary base placement from GFxASCharacter.h.
// Adapted bodies: Mode generalizes Modedd91f0 from unmapped/support/FreeFunction_dd91f0.cpp (CC0-1.0).
#pragma once

#include "thirdparty/scaleform/GASValue.h"

struct Objdd9260;

struct KeyEventdd9260
{
    GASString Name(GASStringContext* context) const; // 0xd27890
    std::uint32_t id;
    std::uint32_t character;
    std::uint16_t key;
    std::uint8_t ascii;
    std::int8_t controller;
    std::uint16_t modifiers;
};

struct Actiondd9260
{
    Actiondd9260* next;
    std::uint32_t type;
    GPtr<Objdd9260> target;
    GPtr<GRefCountNTSImpl> script;
    KeyEventdd9260 event;
};

struct Queuedd9260
{
    Actiondd9260* AddAction(int priority); // 0xd4aca0
    Actiondd9260* first;
    std::uint8_t unk08[0xB0];
};

// MovieActionQueue_d45490.h has the queue at the same offset but no virtual Advance.
// The event here separates the key, ASCII and controller fields packed in GFxEventId.
struct Moviedd9260
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual float Advance(float elapsed, std::uint32_t frames); // 25, GFxMovieView.h
    bool HasFocus(const GRefCountNTSImpl* target, std::uint32_t controller); // 0xd63150

    // Two-bit movie settings reserve both bits set for an unspecified value.
    // The adjacent setting in 0xdd91f0 and 0xdd9510 uses this encoding at bit 28.
    int Mode(unsigned shift) const
    {
        const unsigned policy = (flags >> shift) & 3;
        return policy == 3 ? -1 : static_cast<int>(policy);
    }

    std::uint8_t unk08[0x2508];
    Queuedd9260 queue;
    std::uint8_t unk25C8[0x18];
    std::uint32_t flags;
};

static_assert(offsetof(Moviedd9260, queue) == 0x2510, "queue offset");
static_assert(offsetof(Moviedd9260, flags) == 0x25E0, "movie settings offset");

// The shared GFxASCharacter has void placeholders at slots 36 and 42.
// This partial view needs their results, the event parameter and the movie interface above.
struct Characterdd9260 : GRefCountNTSImpl
{
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual Moviedd9260* GetMovie();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual GASEnvironment* GetEnvironment();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual bool IsButton();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual bool Dispatch(const KeyEventdd9260& event);
    std::uint8_t unk10[0x88];
};

static_assert(sizeof(Characterdd9260) == 0x98, "script interface offset");

// The secondary base follows the community GFxASCharacter declaration.
struct Objdd9260 : Characterdd9260, GASObjectInterface
{
    bool Functiondd9260(const KeyEventdd9260& event, std::uint32_t* mask);
};
