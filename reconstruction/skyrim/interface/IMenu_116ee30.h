// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x116ee30 IMenu::AdvanceMovie
// IMenu, GFxMovieView, AdvanceMovie: CRASHLOGGER_PDB(59818@2026.10.24)
// uiMovie: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CurrentTimeValue, ObjectRelease: GUESS(low); shapes read from the listing
// kCurrentTimePropertyName: GUESS(low) STANDIN
#pragma once

extern const char kCurrentTimePropertyName[];

#include <cstddef>
#include <cstdint>

struct CurrentTimeValue;

void ObjectRelease(void* a_object, CurrentTimeValue* a_value, std::uint64_t a_timeBits);

struct CurrentTimeValue
{
    void* field00;
    std::uint32_t type;
    std::uint32_t unk0c;
    double time;

    ~CurrentTimeValue()
    {
        std::uint32_t shifted = type >> 6;
        if (shifted & 1) {
            ObjectRelease(field00, this, *reinterpret_cast<std::uint64_t*>(&time));
        }
    }
};

class GFxMovieView
{
public:
    virtual void VSlot00();
    virtual void VSlot01();
    virtual void VSlot02();
    virtual void VSlot03();
    virtual void VSlot04();
    virtual void VSlot05();
    virtual void VSlot06();
    virtual void VSlot07();
    virtual void VSlot08();
    virtual void VSlot09();
    virtual void VSlot0A();
    virtual void VSlot0B();
    virtual void VSlot0C();
    virtual void VSlot0D();
    virtual void VSlot0E();
    virtual void VSlot0F();
    virtual void VSlot10(const char* a_name, CurrentTimeValue* a_value, std::uint32_t a_arg4);
    virtual void VSlot11();
    virtual void VSlot12();
    virtual void VSlot13();
    virtual void VSlot14();
    virtual void VSlot15();
    virtual void VSlot16();
    virtual void VSlot17();
    virtual void VSlot18();
    virtual void VSlot19();
    virtual void VSlot1A();
    virtual void VSlot1B();
    virtual void VSlot1C();
    virtual void VSlot1D();
    virtual void VSlot1E();
    virtual void VSlot1F();
    virtual void VSlot20();
    virtual void VSlot21();
    virtual void VSlot22();
    virtual void VSlot23();
    virtual void VSlot24();
    virtual void Advance(float a_interval, std::uint32_t a_catchUpFrames);
};

class IMenu
{
public:
    virtual ~IMenu();
    virtual void AdvanceMovie(float a_interval, std::uint32_t a_currentTime);

    std::uint64_t unk08;
    GFxMovieView* uiMovie;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");
