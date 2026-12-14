// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original stand-ins written from the pinned image listing; names as labelled
// Character, BGSKeyword: STANDIN EXE_RTTI
// HasKeywordHelper, BGSDefaultObjectManager, GetSingleton, GetObject, objects, objectInit: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6acd20, SetBit, unk204, SlotNN: STANDIN GUESS(low)
// GetObject follows the helper in Actor_6ab990.h; it resembles powerof3/CommonLibSSE@654e55f include/RE/B/BGSDefaultObjectManager.h:476 and CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BGSDefaultObjectManager.cpp:26, not opened.
#pragma once

#include <cstdint>

class BGSKeyword;

class Character
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;  // 48

    void Function6acd20();

    std::uint8_t unk08[0x1FC];  // 08
    std::uint32_t unk204;       // 204
};

class BGSDefaultObjectManager
{
public:
    static BGSDefaultObjectManager* GetSingleton();

    template <class T>
    T* GetObject(std::uint32_t a_index) const
    {
        return objectInit[a_index] ? static_cast<T*>(objects[a_index]) : nullptr;
    }

    std::uint8_t unk00[0x20];  // 00
    void* objects[0x174];      // 20
    bool objectInit[0x174];    // BC0
};
