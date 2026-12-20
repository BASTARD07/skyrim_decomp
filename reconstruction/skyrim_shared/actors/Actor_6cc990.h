// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::DoCombatSpellApply, ActorValueOwner, ActorValue::kResistDisease, FormType::ActorCharacter, MagicItem, MagicCaster, TESFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e8, MIT)
// Actor::DoCombatSpellApply, ShowNotification, GetRandomNumber: CRASHLOGGER_PDB(59818@2026.10.24)
// Event_6d0eb0, g_player, g_diseaseContractedText, Function1ea850, Function422080, Function118990: GUESS(low)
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
    virtual void PadFull01();
    virtual void PadFull02();
    virtual void PadFull03();
    virtual void PadFull04();
    virtual const char* GetFullName() const;  // 5 (0x28)
};

class MagicItem
{
public:
    virtual ~MagicItem();
    virtual void PadMagic001();
    virtual void PadMagic002();
    virtual void PadMagic003();
    virtual void PadMagic004();
    virtual void PadMagic005();
    virtual void PadMagic006();
    virtual void PadMagic007();
    virtual void PadMagic008();
    virtual void PadMagic009();
    virtual void PadMagic010();
    virtual void PadMagic011();
    virtual void PadMagic012();
    virtual void PadMagic013();
    virtual void PadMagic014();
    virtual void PadMagic015();
    virtual void PadMagic016();
    virtual void PadMagic017();
    virtual void PadMagic018();
    virtual void PadMagic019();
    virtual void PadMagic020();
    virtual void PadMagic021();
    virtual void PadMagic022();
    virtual void PadMagic023();
    virtual void PadMagic024();
    virtual void PadMagic025();
    virtual void PadMagic026();
    virtual void PadMagic027();
    virtual void PadMagic028();
    virtual void PadMagic029();
    virtual void PadMagic030();
    virtual void PadMagic031();
    virtual void PadMagic032();
    virtual void PadMagic033();
    virtual void PadMagic034();
    virtual void PadMagic035();
    virtual void PadMagic036();
    virtual void PadMagic037();
    virtual void PadMagic038();
    virtual void PadMagic039();
    virtual void PadMagic040();
    virtual void PadMagic041();
    virtual void PadMagic042();
    virtual void PadMagic043();
    virtual void PadMagic044();
    virtual void PadMagic045();
    virtual void PadMagic046();
    virtual void PadMagic047();
    virtual void PadMagic048();
    virtual void PadMagic049();
    virtual void PadMagic050();
    virtual void PadMagic051();
    virtual void PadMagic052();
    virtual void PadMagic053();
    virtual void PadMagic054();
    virtual void PadMagic055();
    virtual void PadMagic056();
    virtual void PadMagic057();
    virtual void PadMagic058();
    virtual void PadMagic059();
    virtual void PadMagic060();
    virtual void PadMagic061();
    virtual void PadMagic062();
    virtual void PadMagic063();
    virtual void PadMagic064();
    virtual void PadMagic065();
    virtual void PadMagic066();
    virtual void PadMagic067();
    virtual void PadMagic068();
    virtual void PadMagic069();
    virtual void PadMagic070();
    virtual void PadMagic071();
    virtual void PadMagic072();
    virtual void PadMagic073();
    virtual void PadMagic074();
    virtual void PadMagic075();
    virtual void PadMagic076();
    virtual void PadMagic077();
    virtual void PadMagic078();
    virtual void PadMagic079();
    virtual void PadMagic080();
    virtual void PadMagic081();
    virtual void PadMagic082();
    virtual std::int32_t GetSpellType() const;  // 83 (0x298)

    std::uint8_t pad08[40];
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
    std::uint8_t pad00[26];
    std::uint8_t formType;  // 26 (0x1A)
};
static_assert(offsetof(TESObjectREFR, formType) == 26, "formType offset");

class Actor
{
public:
    virtual ~Actor();
    virtual void PadActor001();
    virtual void PadActor002();
    virtual void PadActor003();
    virtual void PadActor004();
    virtual void PadActor005();
    virtual void PadActor006();
    virtual void PadActor007();
    virtual void PadActor008();
    virtual void PadActor009();
    virtual void PadActor010();
    virtual void PadActor011();
    virtual void PadActor012();
    virtual void PadActor013();
    virtual void PadActor014();
    virtual void PadActor015();
    virtual void PadActor016();
    virtual void PadActor017();
    virtual void PadActor018();
    virtual void PadActor019();
    virtual void PadActor020();
    virtual void PadActor021();
    virtual void PadActor022();
    virtual void PadActor023();
    virtual void PadActor024();
    virtual void PadActor025();
    virtual void PadActor026();
    virtual void PadActor027();
    virtual void PadActor028();
    virtual void PadActor029();
    virtual void PadActor030();
    virtual void PadActor031();
    virtual void PadActor032();
    virtual void PadActor033();
    virtual void PadActor034();
    virtual void PadActor035();
    virtual void PadActor036();
    virtual void PadActor037();
    virtual void PadActor038();
    virtual void PadActor039();
    virtual void PadActor040();
    virtual void PadActor041();
    virtual void PadActor042();
    virtual void PadActor043();
    virtual void PadActor044();
    virtual void PadActor045();
    virtual void PadActor046();
    virtual void PadActor047();
    virtual void PadActor048();
    virtual void PadActor049();
    virtual void PadActor050();
    virtual void PadActor051();
    virtual void PadActor052();
    virtual void PadActor053();
    virtual void PadActor054();
    virtual void PadActor055();
    virtual void PadActor056();
    virtual void PadActor057();
    virtual void PadActor058();
    virtual void PadActor059();
    virtual void PadActor060();
    virtual void PadActor061();
    virtual void PadActor062();
    virtual void PadActor063();
    virtual void PadActor064();
    virtual void PadActor065();
    virtual void PadActor066();
    virtual void PadActor067();
    virtual void PadActor068();
    virtual void PadActor069();
    virtual void PadActor070();
    virtual void PadActor071();
    virtual void PadActor072();
    virtual void PadActor073();
    virtual void PadActor074();
    virtual void PadActor075();
    virtual void PadActor076();
    virtual void PadActor077();
    virtual void PadActor078();
    virtual void PadActor079();
    virtual void PadActor080();
    virtual void PadActor081();
    virtual void PadActor082();
    virtual void PadActor083();
    virtual void PadActor084();
    virtual void PadActor085();
    virtual void PadActor086();
    virtual void PadActor087();
    virtual void PadActor088();
    virtual void PadActor089();
    virtual void PadActor090();
    virtual void PadActor091();
    virtual MagicCaster* GetMagicCaster(std::int32_t a_source);  // 92 (0x2E0)

    void DoCombatSpellApply(MagicItem* a_spell, TESObjectREFR* a_target);  // compared: 0x6cc990

    std::uint8_t pad08[176];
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
