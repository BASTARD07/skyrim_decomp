// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::DoCombatSpellApply, ActorValueOwner, ActorValue::kResistDisease, FormType::ActorCharacter, MagicItem, MagicCaster, TESFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e8, MIT)
// Actor::DoCombatSpellApply, ShowNotification, GetRandomNumber: CRASHLOGGER_PDB(59818@2026.10.24)
// Event_6d0eb0, g_player, g_diseaseContractedText, g_diseaseFormat_6cc990, GetDiseaseEventSource, AsActor, CheckDiseaseApply, Function1ea850, Function422080, Function118990: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;
class MagicCaster;
class PlayerCharacter;
struct Event_6d0eb0
{
    std::uint8_t empty;
};

template <class T>
class BSTEventSource
{
public:
    void SendEvent(const T* a_event);
};

class TESFullName
{
public:
    virtual ~TESFullName();
    virtual void Unk_Full01();
    virtual void Unk_Full02();
    virtual void Unk_Full03();
    virtual void Unk_Full04();
    virtual const char* GetFullName() const;  // 5 (0x28)
};

class MagicItem
{
public:
    virtual ~MagicItem();
    virtual void Unk_Magic001();
    virtual void Unk_Magic002();
    virtual void Unk_Magic003();
    virtual void Unk_Magic004();
    virtual void Unk_Magic005();
    virtual void Unk_Magic006();
    virtual void Unk_Magic007();
    virtual void Unk_Magic008();
    virtual void Unk_Magic009();
    virtual void Unk_Magic010();
    virtual void Unk_Magic011();
    virtual void Unk_Magic012();
    virtual void Unk_Magic013();
    virtual void Unk_Magic014();
    virtual void Unk_Magic015();
    virtual void Unk_Magic016();
    virtual void Unk_Magic017();
    virtual void Unk_Magic018();
    virtual void Unk_Magic019();
    virtual void Unk_Magic020();
    virtual void Unk_Magic021();
    virtual void Unk_Magic022();
    virtual void Unk_Magic023();
    virtual void Unk_Magic024();
    virtual void Unk_Magic025();
    virtual void Unk_Magic026();
    virtual void Unk_Magic027();
    virtual void Unk_Magic028();
    virtual void Unk_Magic029();
    virtual void Unk_Magic030();
    virtual void Unk_Magic031();
    virtual void Unk_Magic032();
    virtual void Unk_Magic033();
    virtual void Unk_Magic034();
    virtual void Unk_Magic035();
    virtual void Unk_Magic036();
    virtual void Unk_Magic037();
    virtual void Unk_Magic038();
    virtual void Unk_Magic039();
    virtual void Unk_Magic040();
    virtual void Unk_Magic041();
    virtual void Unk_Magic042();
    virtual void Unk_Magic043();
    virtual void Unk_Magic044();
    virtual void Unk_Magic045();
    virtual void Unk_Magic046();
    virtual void Unk_Magic047();
    virtual void Unk_Magic048();
    virtual void Unk_Magic049();
    virtual void Unk_Magic050();
    virtual void Unk_Magic051();
    virtual void Unk_Magic052();
    virtual void Unk_Magic053();
    virtual void Unk_Magic054();
    virtual void Unk_Magic055();
    virtual void Unk_Magic056();
    virtual void Unk_Magic057();
    virtual void Unk_Magic058();
    virtual void Unk_Magic059();
    virtual void Unk_Magic060();
    virtual void Unk_Magic061();
    virtual void Unk_Magic062();
    virtual void Unk_Magic063();
    virtual void Unk_Magic064();
    virtual void Unk_Magic065();
    virtual void Unk_Magic066();
    virtual void Unk_Magic067();
    virtual void Unk_Magic068();
    virtual void Unk_Magic069();
    virtual void Unk_Magic070();
    virtual void Unk_Magic071();
    virtual void Unk_Magic072();
    virtual void Unk_Magic073();
    virtual void Unk_Magic074();
    virtual void Unk_Magic075();
    virtual void Unk_Magic076();
    virtual void Unk_Magic077();
    virtual void Unk_Magic078();
    virtual void Unk_Magic079();
    virtual void Unk_Magic080();
    virtual void Unk_Magic081();
    virtual void Unk_Magic082();
    virtual std::int32_t GetSpellType() const;  // 83 (0x298)

    std::uint8_t unk08[40];
    TESFullName fullName;  // 48 (0x30)
};
static_assert(offsetof(MagicItem, fullName) == 48, "MagicItem::fullName offset");

class MagicCaster
{
public:
    bool CastSpellImmediate(MagicItem* a_spell, TESObjectREFR* a_target, bool a_noHitEffectArt, bool a_flag);
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(std::int32_t a_av);  // 1 (0x08)
};

class TESObjectREFR
{
public:
    std::uint8_t unk00[26];
    std::uint8_t formType;  // 26 (0x1A)
};
static_assert(offsetof(TESObjectREFR, formType) == 26, "formType offset");

class Actor
{
public:
    virtual ~Actor();
    virtual void Unk_Actor001();
    virtual void Unk_Actor002();
    virtual void Unk_Actor003();
    virtual void Unk_Actor004();
    virtual void Unk_Actor005();
    virtual void Unk_Actor006();
    virtual void Unk_Actor007();
    virtual void Unk_Actor008();
    virtual void Unk_Actor009();
    virtual void Unk_Actor010();
    virtual void Unk_Actor011();
    virtual void Unk_Actor012();
    virtual void Unk_Actor013();
    virtual void Unk_Actor014();
    virtual void Unk_Actor015();
    virtual void Unk_Actor016();
    virtual void Unk_Actor017();
    virtual void Unk_Actor018();
    virtual void Unk_Actor019();
    virtual void Unk_Actor020();
    virtual void Unk_Actor021();
    virtual void Unk_Actor022();
    virtual void Unk_Actor023();
    virtual void Unk_Actor024();
    virtual void Unk_Actor025();
    virtual void Unk_Actor026();
    virtual void Unk_Actor027();
    virtual void Unk_Actor028();
    virtual void Unk_Actor029();
    virtual void Unk_Actor030();
    virtual void Unk_Actor031();
    virtual void Unk_Actor032();
    virtual void Unk_Actor033();
    virtual void Unk_Actor034();
    virtual void Unk_Actor035();
    virtual void Unk_Actor036();
    virtual void Unk_Actor037();
    virtual void Unk_Actor038();
    virtual void Unk_Actor039();
    virtual void Unk_Actor040();
    virtual void Unk_Actor041();
    virtual void Unk_Actor042();
    virtual void Unk_Actor043();
    virtual void Unk_Actor044();
    virtual void Unk_Actor045();
    virtual void Unk_Actor046();
    virtual void Unk_Actor047();
    virtual void Unk_Actor048();
    virtual void Unk_Actor049();
    virtual void Unk_Actor050();
    virtual void Unk_Actor051();
    virtual void Unk_Actor052();
    virtual void Unk_Actor053();
    virtual void Unk_Actor054();
    virtual void Unk_Actor055();
    virtual void Unk_Actor056();
    virtual void Unk_Actor057();
    virtual void Unk_Actor058();
    virtual void Unk_Actor059();
    virtual void Unk_Actor060();
    virtual void Unk_Actor061();
    virtual void Unk_Actor062();
    virtual void Unk_Actor063();
    virtual void Unk_Actor064();
    virtual void Unk_Actor065();
    virtual void Unk_Actor066();
    virtual void Unk_Actor067();
    virtual void Unk_Actor068();
    virtual void Unk_Actor069();
    virtual void Unk_Actor070();
    virtual void Unk_Actor071();
    virtual void Unk_Actor072();
    virtual void Unk_Actor073();
    virtual void Unk_Actor074();
    virtual void Unk_Actor075();
    virtual void Unk_Actor076();
    virtual void Unk_Actor077();
    virtual void Unk_Actor078();
    virtual void Unk_Actor079();
    virtual void Unk_Actor080();
    virtual void Unk_Actor081();
    virtual void Unk_Actor082();
    virtual void Unk_Actor083();
    virtual void Unk_Actor084();
    virtual void Unk_Actor085();
    virtual void Unk_Actor086();
    virtual void Unk_Actor087();
    virtual void Unk_Actor088();
    virtual void Unk_Actor089();
    virtual void Unk_Actor090();
    virtual void Unk_Actor091();
    virtual MagicCaster* GetMagicCaster(std::int32_t a_source);  // 92 (0x2E0)

    void DoCombatSpellApply(MagicItem* a_spell, TESObjectREFR* a_target);  // compared: 0x6cc990

    std::uint8_t unk08[176];
    ActorValueOwner actorValueOwner;  // 184 (0xB8)
};
static_assert(offsetof(Actor, actorValueOwner) == 184, "actorValueOwner offset");

extern void* Function1ea850();
extern std::uint32_t GetRandomNumber(void* a_rng, std::uint32_t a_max);
extern float Function422080(std::int32_t a_value);
extern int Function118990(char* a_dst, std::size_t a_size, const char* a_fmt, ...);
extern void ShowNotification(const char* a_msg, const char* a_sound, bool a_cancelIfAlreadyQueued);
extern BSTEventSource<Event_6d0eb0>* GetDiseaseEventSource();

extern PlayerCharacter* g_player;
extern const char* g_diseaseContractedText;
extern const char g_diseaseFormat_6cc990[];
