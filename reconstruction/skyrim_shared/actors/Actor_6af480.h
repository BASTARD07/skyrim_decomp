// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::IsDead, Actor::baseObject, Actor::data, Actor::extraList, Actor::actorState1, ActorState::ActorState1, SIT_SLEEP_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e8, MIT)
// BSSoundHandle, BSSoundHandle::IsValid, ::Play, ::Stop, ::SetPosition, ::SetObjectToFollow: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager::BuildSoundDataFromDescriptor, BSFixedString::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6af480: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;
class BSISoundDescriptor;

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class BSFixedString
{
public:
    BSFixedString(const char* a_string);
    ~BSFixedString();

private:
    const char* _data;
};

struct BSSoundHandle
{
    BSSoundHandle() :
        soundID(static_cast<std::uint32_t>(-1)),
        assumeSuccess(false),
        state(0)
    {}

    bool IsValid() const;
    bool Play();
    bool Stop();
    bool SetPosition(float a_x, float a_y, float a_z);
    void SetObjectToFollow(NiAVObject* a_node);

    std::uint32_t soundID;
    bool assumeSuccess;
    std::uint8_t pad05[3];
    std::uint32_t state;
};

class BGSSoundDescriptorForm
{
public:
    std::uint8_t pad00[32];
    BSISoundDescriptor* soundDescriptor;
};

class TESBoundObject
{
public:
    BGSSoundDescriptorForm* GetAwakeSound(const BSFixedString& a_name);
};

class ExtraDataList
{
public:
    BSSoundHandle* GetSoundHandle(BSSoundHandle* a_out);
    void SetSoundHandle(const BSSoundHandle* a_handle);
};

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();
    bool BuildSoundDataFromDescriptor(BSSoundHandle& a_handle, BSISoundDescriptor* a_descriptor, std::uint32_t a_flags);
};

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kIsSitting = 3,
    kIsSleeping = 7
};

struct ActorState1
{
    std::uint32_t movingBack : 1;
    std::uint32_t movingForward : 1;
    std::uint32_t movingRight : 1;
    std::uint32_t movingLeft : 1;
    std::uint32_t unk04 : 2;
    std::uint32_t walking : 1;
    std::uint32_t running : 1;
    std::uint32_t sprinting : 1;
    std::uint32_t sneaking : 1;
    std::uint32_t swimming : 1;
    std::uint32_t unk11 : 3;
    SIT_SLEEP_STATE sitSleepState : 4;
    std::uint32_t flyState : 3;
    std::uint32_t lifeState : 4;
    std::uint32_t knockState : 3;
    std::uint32_t meleeAttackState : 4;
};

class Actor
{
public:
    virtual ~Actor();
    virtual void PadVtbl001();
    virtual void PadVtbl002();
    virtual void PadVtbl003();
    virtual void PadVtbl004();
    virtual void PadVtbl005();
    virtual void PadVtbl006();
    virtual void PadVtbl007();
    virtual void PadVtbl008();
    virtual void PadVtbl009();
    virtual void PadVtbl010();
    virtual void PadVtbl011();
    virtual void PadVtbl012();
    virtual void PadVtbl013();
    virtual void PadVtbl014();
    virtual void PadVtbl015();
    virtual void PadVtbl016();
    virtual void PadVtbl017();
    virtual void PadVtbl018();
    virtual void PadVtbl019();
    virtual void PadVtbl020();
    virtual void PadVtbl021();
    virtual void PadVtbl022();
    virtual void PadVtbl023();
    virtual void PadVtbl024();
    virtual void PadVtbl025();
    virtual void PadVtbl026();
    virtual void PadVtbl027();
    virtual void PadVtbl028();
    virtual void PadVtbl029();
    virtual void PadVtbl030();
    virtual void PadVtbl031();
    virtual void PadVtbl032();
    virtual void PadVtbl033();
    virtual void PadVtbl034();
    virtual void PadVtbl035();
    virtual void PadVtbl036();
    virtual void PadVtbl037();
    virtual void PadVtbl038();
    virtual void PadVtbl039();
    virtual void PadVtbl040();
    virtual void PadVtbl041();
    virtual void PadVtbl042();
    virtual void PadVtbl043();
    virtual void PadVtbl044();
    virtual void PadVtbl045();
    virtual void PadVtbl046();
    virtual void PadVtbl047();
    virtual void PadVtbl048();
    virtual void PadVtbl049();
    virtual void PadVtbl050();
    virtual void PadVtbl051();
    virtual void PadVtbl052();
    virtual void PadVtbl053();
    virtual void PadVtbl054();
    virtual void PadVtbl055();
    virtual void PadVtbl056();
    virtual void PadVtbl057();
    virtual void PadVtbl058();
    virtual void PadVtbl059();
    virtual void PadVtbl060();
    virtual void PadVtbl061();
    virtual void PadVtbl062();
    virtual void PadVtbl063();
    virtual void PadVtbl064();
    virtual void PadVtbl065();
    virtual void PadVtbl066();
    virtual void PadVtbl067();
    virtual void PadVtbl068();
    virtual void PadVtbl069();
    virtual void PadVtbl070();
    virtual void PadVtbl071();
    virtual void PadVtbl072();
    virtual void PadVtbl073();
    virtual void PadVtbl074();
    virtual void PadVtbl075();
    virtual void PadVtbl076();
    virtual void PadVtbl077();
    virtual void PadVtbl078();
    virtual void PadVtbl079();
    virtual void PadVtbl080();
    virtual void PadVtbl081();
    virtual void PadVtbl082();
    virtual void PadVtbl083();
    virtual void PadVtbl084();
    virtual void PadVtbl085();
    virtual void PadVtbl086();
    virtual void PadVtbl087();
    virtual void PadVtbl088();
    virtual void PadVtbl089();
    virtual void PadVtbl090();
    virtual void PadVtbl091();
    virtual void PadVtbl092();
    virtual void PadVtbl093();
    virtual void PadVtbl094();
    virtual void PadVtbl095();
    virtual void PadVtbl096();
    virtual void PadVtbl097();
    virtual void PadVtbl098();
    virtual void PadVtbl099();
    virtual void PadVtbl100();
    virtual void PadVtbl101();
    virtual void PadVtbl102();
    virtual void PadVtbl103();
    virtual void PadVtbl104();
    virtual void PadVtbl105();
    virtual void PadVtbl106();
    virtual void PadVtbl107();
    virtual void PadVtbl108();
    virtual void PadVtbl109();
    virtual void PadVtbl110();
    virtual void PadVtbl111();
    virtual void PadVtbl112();
    virtual void PadVtbl113();
    virtual void PadVtbl114();
    virtual void PadVtbl115();
    virtual void PadVtbl116();
    virtual void PadVtbl117();
    virtual void PadVtbl118();
    virtual void PadVtbl119();
    virtual void PadVtbl120();
    virtual void PadVtbl121();
    virtual void PadVtbl122();
    virtual void PadVtbl123();
    virtual void PadVtbl124();
    virtual void PadVtbl125();
    virtual void PadVtbl126();
    virtual void PadVtbl127();
    virtual void PadVtbl128();
    virtual void PadVtbl129();
    virtual void PadVtbl130();
    virtual void PadVtbl131();
    virtual void PadVtbl132();
    virtual void PadVtbl133();
    virtual void PadVtbl134();
    virtual void PadVtbl135();
    virtual void PadVtbl136();
    virtual void PadVtbl137();
    virtual void PadVtbl138();
    virtual void PadVtbl139();
    virtual void PadVtbl140();
    virtual void PadVtbl141();
    virtual void PadVtbl142();
    virtual void PadVtbl143();
    virtual void PadVtbl144();
    virtual void PadVtbl145();
    virtual void PadVtbl146();
    virtual void PadVtbl147();
    virtual void PadVtbl148();
    virtual void PadVtbl149();
    virtual void PadVtbl150();
    virtual void PadVtbl151();
    virtual void PadVtbl152();
    virtual bool IsDead(bool a_notEssential = true) const;  // 153 (0x4C8)

    static void Function6af480(Actor* a_actor, NiAVObject* a_node);  // compared: 0x6af480

    std::uint8_t pad08[56];
    TESBoundObject* baseObject;  // 64
    std::uint8_t pad48[12];
    NiPoint3 position;           // 84
    std::uint8_t pad60[16];
    ExtraDataList extraList;     // 112
    std::uint8_t pad71[87];
    ActorState1 actorState1;     // 200
};

static_assert(offsetof(Actor, baseObject) == 64, "baseObject offset");
static_assert(offsetof(Actor, position) == 84, "position offset");
static_assert(offsetof(Actor, extraList) == 112, "extraList offset");
static_assert(offsetof(Actor, actorState1) == 200, "actorState1 offset");
