// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::IsDead, Actor::baseObject, Actor::data, Actor::extraList, Actor::actorState1, ActorState::ActorState1, SIT_SLEEP_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e8, MIT)
// BSSoundHandle, BSSoundHandle::IsValid, ::Play, ::Stop, ::SetPosition, ::SetObjectToFollow: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager::BuildSoundDataFromDescriptor, BSFixedString::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6af480, g_awakeSoundTag_6af480, GetExtraSoundHandle_6af480: GUESS(low)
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
    std::uint8_t unk05[3];
    std::uint32_t state;
};

class BGSSoundDescriptorForm
{
public:
    std::uint8_t unk00[32];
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
    virtual void Unk_Vtbl001();
    virtual void Unk_Vtbl002();
    virtual void Unk_Vtbl003();
    virtual void Unk_Vtbl004();
    virtual void Unk_Vtbl005();
    virtual void Unk_Vtbl006();
    virtual void Unk_Vtbl007();
    virtual void Unk_Vtbl008();
    virtual void Unk_Vtbl009();
    virtual void Unk_Vtbl010();
    virtual void Unk_Vtbl011();
    virtual void Unk_Vtbl012();
    virtual void Unk_Vtbl013();
    virtual void Unk_Vtbl014();
    virtual void Unk_Vtbl015();
    virtual void Unk_Vtbl016();
    virtual void Unk_Vtbl017();
    virtual void Unk_Vtbl018();
    virtual void Unk_Vtbl019();
    virtual void Unk_Vtbl020();
    virtual void Unk_Vtbl021();
    virtual void Unk_Vtbl022();
    virtual void Unk_Vtbl023();
    virtual void Unk_Vtbl024();
    virtual void Unk_Vtbl025();
    virtual void Unk_Vtbl026();
    virtual void Unk_Vtbl027();
    virtual void Unk_Vtbl028();
    virtual void Unk_Vtbl029();
    virtual void Unk_Vtbl030();
    virtual void Unk_Vtbl031();
    virtual void Unk_Vtbl032();
    virtual void Unk_Vtbl033();
    virtual void Unk_Vtbl034();
    virtual void Unk_Vtbl035();
    virtual void Unk_Vtbl036();
    virtual void Unk_Vtbl037();
    virtual void Unk_Vtbl038();
    virtual void Unk_Vtbl039();
    virtual void Unk_Vtbl040();
    virtual void Unk_Vtbl041();
    virtual void Unk_Vtbl042();
    virtual void Unk_Vtbl043();
    virtual void Unk_Vtbl044();
    virtual void Unk_Vtbl045();
    virtual void Unk_Vtbl046();
    virtual void Unk_Vtbl047();
    virtual void Unk_Vtbl048();
    virtual void Unk_Vtbl049();
    virtual void Unk_Vtbl050();
    virtual void Unk_Vtbl051();
    virtual void Unk_Vtbl052();
    virtual void Unk_Vtbl053();
    virtual void Unk_Vtbl054();
    virtual void Unk_Vtbl055();
    virtual void Unk_Vtbl056();
    virtual void Unk_Vtbl057();
    virtual void Unk_Vtbl058();
    virtual void Unk_Vtbl059();
    virtual void Unk_Vtbl060();
    virtual void Unk_Vtbl061();
    virtual void Unk_Vtbl062();
    virtual void Unk_Vtbl063();
    virtual void Unk_Vtbl064();
    virtual void Unk_Vtbl065();
    virtual void Unk_Vtbl066();
    virtual void Unk_Vtbl067();
    virtual void Unk_Vtbl068();
    virtual void Unk_Vtbl069();
    virtual void Unk_Vtbl070();
    virtual void Unk_Vtbl071();
    virtual void Unk_Vtbl072();
    virtual void Unk_Vtbl073();
    virtual void Unk_Vtbl074();
    virtual void Unk_Vtbl075();
    virtual void Unk_Vtbl076();
    virtual void Unk_Vtbl077();
    virtual void Unk_Vtbl078();
    virtual void Unk_Vtbl079();
    virtual void Unk_Vtbl080();
    virtual void Unk_Vtbl081();
    virtual void Unk_Vtbl082();
    virtual void Unk_Vtbl083();
    virtual void Unk_Vtbl084();
    virtual void Unk_Vtbl085();
    virtual void Unk_Vtbl086();
    virtual void Unk_Vtbl087();
    virtual void Unk_Vtbl088();
    virtual void Unk_Vtbl089();
    virtual void Unk_Vtbl090();
    virtual void Unk_Vtbl091();
    virtual void Unk_Vtbl092();
    virtual void Unk_Vtbl093();
    virtual void Unk_Vtbl094();
    virtual void Unk_Vtbl095();
    virtual void Unk_Vtbl096();
    virtual void Unk_Vtbl097();
    virtual void Unk_Vtbl098();
    virtual void Unk_Vtbl099();
    virtual void Unk_Vtbl100();
    virtual void Unk_Vtbl101();
    virtual void Unk_Vtbl102();
    virtual void Unk_Vtbl103();
    virtual void Unk_Vtbl104();
    virtual void Unk_Vtbl105();
    virtual void Unk_Vtbl106();
    virtual void Unk_Vtbl107();
    virtual void Unk_Vtbl108();
    virtual void Unk_Vtbl109();
    virtual void Unk_Vtbl110();
    virtual void Unk_Vtbl111();
    virtual void Unk_Vtbl112();
    virtual void Unk_Vtbl113();
    virtual void Unk_Vtbl114();
    virtual void Unk_Vtbl115();
    virtual void Unk_Vtbl116();
    virtual void Unk_Vtbl117();
    virtual void Unk_Vtbl118();
    virtual void Unk_Vtbl119();
    virtual void Unk_Vtbl120();
    virtual void Unk_Vtbl121();
    virtual void Unk_Vtbl122();
    virtual void Unk_Vtbl123();
    virtual void Unk_Vtbl124();
    virtual void Unk_Vtbl125();
    virtual void Unk_Vtbl126();
    virtual void Unk_Vtbl127();
    virtual void Unk_Vtbl128();
    virtual void Unk_Vtbl129();
    virtual void Unk_Vtbl130();
    virtual void Unk_Vtbl131();
    virtual void Unk_Vtbl132();
    virtual void Unk_Vtbl133();
    virtual void Unk_Vtbl134();
    virtual void Unk_Vtbl135();
    virtual void Unk_Vtbl136();
    virtual void Unk_Vtbl137();
    virtual void Unk_Vtbl138();
    virtual void Unk_Vtbl139();
    virtual void Unk_Vtbl140();
    virtual void Unk_Vtbl141();
    virtual void Unk_Vtbl142();
    virtual void Unk_Vtbl143();
    virtual void Unk_Vtbl144();
    virtual void Unk_Vtbl145();
    virtual void Unk_Vtbl146();
    virtual void Unk_Vtbl147();
    virtual void Unk_Vtbl148();
    virtual void Unk_Vtbl149();
    virtual void Unk_Vtbl150();
    virtual void Unk_Vtbl151();
    virtual void Unk_Vtbl152();
    virtual bool IsDead(bool a_notEssential = true) const;  // 153 (0x4C8)

    static void Function6af480(Actor* a_actor, NiAVObject* a_node);  // compared: 0x6af480

    std::uint8_t unk08[56];
    TESBoundObject* baseObject;  // 64
    std::uint8_t unk48[12];
    NiPoint3 position;           // 84
    std::uint8_t unk60[16];
    ExtraDataList extraList;     // 112
    std::uint8_t unk71[87];
    ActorState1 actorState1;     // 200
};

static_assert(offsetof(Actor, baseObject) == 64, "baseObject offset");
static_assert(offsetof(Actor, position) == 84, "position offset");
static_assert(offsetof(Actor, extraList) == 112, "extraList offset");
static_assert(offsetof(Actor, actorState1) == 200, "actorState1 offset");

extern const char g_awakeSoundTag_6af480[];
