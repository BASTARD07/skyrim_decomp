// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing; anonymous sibling decompilation code, reported as close; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; class prefixes, member names
// and virtual-slot order follow the cited community declarations.
// Adapted bodies: none declared; ActorMagicCaster::ClearMagicNode is reported close to the sibling body named below.
// Sibling source: fo4-private@1b765c70 src/Game/Magic/ActorMagicCaster.cpp:251 (ActorMagicCaster::ClearMagicNode is close to it, similarity 0.75 by tools/check_origin.py)
// ActorMagicCaster::ClearMagicNode: SIBLING(fo4-private@1b765c70, author-permission)
// 0x5c1260 ActorMagicCaster::SetSkipCheckCast
// 0x5c1b10 ActorMagicCaster::GetCasterStatsObject
// 0x5c2d00 ActorMagicCaster::GetIsDualCasting
// 0x5c2b80 ActorMagicCaster::ClearMagicNode
// 0x5c3110 ActorMagicCaster::SetDualCasting
// 0x5c1800 ActorMagicCaster::PrepareSound
// 0x5cdb80 ActorMagicCaster::Cast
// 0x5c15e0 ActorMagicCaster::Function5c15e0
// 0x5c12a0 ActorMagicCaster::Function5c12a0
// CI hash: 0x5c12a0 ?Function5c12a0@ActorMagicCaster@@QEAAPEAVSoundName5c15e0@@XZ
// 0x5c1fe0 ActorMagicCaster::Function5c1fe0
// 0x5ca5e0 ActorMagicCaster::sub_14054C6B0
// CI hash: 0x5ca5e0 ?sub_14054C6B0@ActorMagicCaster@@QEAAXPEAVMagicItem@@PEAX_N@Z
#include "ActorMagicCaster.h"

#include "../../bscore/FixedStrings_1544f0.h"

// SoundName5c15e0, SoundNameSource5c15e0, QClassType, Singleton1544f0, Function1544f0, entry, slot0, slot1, slot2: STANDIN GUESS(low); names invented
// Entry5c1fe0, SoundHandle5c1fe0, AudioManager5c1fe0, CasterNode5c1fe0, FixedStringsTail5c1fe0, Global1f4ff0, Apply2a3af0, Apply2a3f20, GetAudioManagercca610: STANDIN GUESS(low); names invented
class SoundName5c15e0
{
public:
    SoundName5c15e0(const SoundName5c15e0& other);
    ~SoundName5c15e0();
    const char* entry;
};

class SoundNameSource5c15e0
{
public:
    static const SoundName5c15e0& QClassType();
};

class Singleton1544f0
{
public:
    static Singleton1544f0* Function1544f0();
    std::uint8_t unknown[0x430];
    SoundName5c15e0 slot0;
    SoundName5c15e0 slot1;
    SoundName5c15e0 slot2;
};

// RVA 0x5c1260, 8 bytes, ActorMagicCaster::SetSkipCheckCast.
void ActorMagicCaster::SetSkipCheckCast()
{
    castFlags.all |= 2u;
}

// RVA 0x5c1b10, 8 bytes, ActorMagicCaster::GetCasterStatsObject.
TESObjectREFR* ActorMagicCaster::GetCasterStatsObject() const
{
    return casterStats;
}

// RVA 0x5c2d00, 10 bytes, ActorMagicCaster::GetIsDualCasting.
bool ActorMagicCaster::GetIsDualCasting() const
{
    return (castFlags.low & 1) != 0;
}

// RVA 0x5c2b80, 12 bytes, ActorMagicCaster::ClearMagicNode.
void ActorMagicCaster::ClearMagicNode()
{
    magicNode = nullptr;
}

// RVA 0x5c3110, 31 bytes, ActorMagicCaster::SetDualCasting.
// The bit is set or cleared from the same starting value.
void ActorMagicCaster::SetDualCasting(bool a_set)
{
    const std::uint32_t current = castFlags.all;
    castFlags.all = a_set ? (current | 1u) : (current & 0xFFFFFFFEu);
}

// RVA 0x5c1800, 42 bytes, ActorMagicCaster::PrepareSound.
// With no spell given, the spell in the caster's slot is used when the slot index is in range.
void ActorMagicCaster::PrepareSound(MagicSystem::SoundID a_sound, MagicItem* a_spell)
{
    if (a_spell == nullptr) {
        TESObjectREFR* stats = casterStats;
        if (stats != nullptr && static_cast<std::uint32_t>(slotIndex) <= 3u) {
            a_spell = stats->spellSlots[slotIndex];
        }
    }
    PlaySpellSound(a_sound, a_spell);
}

// RVA 0x5cdb80, 50 bytes, ActorMagicCaster::Cast.
// The cast state is set before the readiness check; a ready caster starts the cast.
void ActorMagicCaster::Cast()
{
    castState = 2;
    if (IsCastReady()) {
        StartCast(1u);
    }
}

// RVA 0x5c15e0, 102 bytes, ActorMagicCaster::Function5c15e0.
// The base finish-load runs first; a caster with no current spell takes the prepared spell from the
// caster's slot, clears the casting-art-attached flag and starts the attach step on the caster.
void ActorMagicCaster::Function5c15e0()
{
    MagicCaster::FinishLoadGame();
    if (currentSpell == nullptr) {
        PrepareCastingSounds(casterStats->spellSlots[slotIndex]);
    }
    castFlags.all &= ~8u;
    return casterStats->Function6d7770(slotIndex, (casterStats->actorState2 & 0xE0u) >= 0x60u, true);
}

// RVA 0x5c12a0, 208 bytes, ActorMagicCaster::Function5c12a0.
// Returns the slot's name string; slots 0-2 use the singleton's stored strings and other slots use a process-static default.
SoundName5c15e0* ActorMagicCaster::Function5c12a0()
{
    switch (slotIndex) {
    case 0:
        return &Singleton1544f0::Function1544f0()->slot0;
    case 1:
        return &Singleton1544f0::Function1544f0()->slot1;
    case 2:
        return &Singleton1544f0::Function1544f0()->slot2;
    default: {
        static SoundName5c15e0 defaultString(SoundNameSource5c15e0::QClassType());
        return &defaultString;
    }
    }
}

// RVA 0x5ca5e0, 131 bytes, ActorMagicCaster::sub_14054C6B0.
// ActorMagicCaster::sub_14054C6B0: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger's only entry at RVA 0x5ca5e0 is itself a decompiler placeholder, so the identifier stays unnamed.
// Code origin: original reconstruction from the pinned image listing
void ActorMagicCaster::sub_14054C6B0(MagicItem* a_spell, void* a_arg3, bool a_arg4)
{
    if (a_spell == nullptr)
    {
        return;
    }

    currentSpell = a_spell;
    vslot_A0(a_spell);
    castState = 0;
    vslot_80(a_spell);

    std::uint32_t local = 0;
    Function5caca0(0.0f, &local, a_arg3, a_arg4, false);
}

// Accepted leaf retained from the integrated version.
// GetCastingSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
std::uint32_t ActorMagicCaster::GetCastingSource() const
{
    return static_cast<std::uint32_t>(slotIndex);
}


struct Entry5c1fe0
{
    void* key;
    std::uint64_t unknown08;
    BSFixedString name;
};
static_assert(offsetof(Entry5c1fe0, name) == 0x10, "Entry5c1fe0 name offset");

struct SoundHandle5c1fe0
{
    std::uint32_t soundID = 0xFFFFFFFFu;
    bool assumeSuccess = false;
    std::uint32_t state = 0;
    void SetObjectToFollow(void* a_node);
    bool Play();
};
static_assert(offsetof(SoundHandle5c1fe0, soundID) == 0, "SoundHandle5c1fe0 soundID offset");
static_assert(offsetof(SoundHandle5c1fe0, state) == 8, "SoundHandle5c1fe0 state offset");

class AudioManager5c1fe0;

extern "C" void** Global1f4ff0();
extern "C" void Apply2a3af0(BSFixedString* a_name);
extern "C" void Apply2a3f20(BSFixedString* a_name);
extern "C" AudioManager5c1fe0* GetAudioManagercca610();

class AudioManager5c1fe0
{
public:
    void GetSoundHandleByName(SoundHandle5c1fe0* a_handle, const char* a_name, std::uint32_t a_flags);
};

class CasterNode5c1fe0
{
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void* GetNode();
};

struct FixedStringsTail5c1fe0
{
    std::uint8_t unknown[0x4C0];
    void* first;
    void* second;
};

// RVA 0x5c1fe0, 267 bytes, ActorMagicCaster::Function5c1fe0.
int ActorMagicCaster::Function5c1fe0(void* a_entry)
{
    Entry5c1fe0* entry = static_cast<Entry5c1fe0*>(a_entry);
    void** global = Global1f4ff0();
    if (*global == entry->key && entry->name.length() != 0) {
        const char* name = entry->name._data;
        SoundHandle5c1fe0 handle;
        GetAudioManagercca610()->GetSoundHandleByName(&handle, name, 0x10);
        void* node = reinterpret_cast<CasterNode5c1fe0*>(unknown58)->GetNode();
        handle.SetObjectToFollow(node);
        handle.Play();
        return 0;
    }
    FixedStrings* strings = FixedStrings::GetSingleton();
    if (reinterpret_cast<FixedStringsTail5c1fe0*>(strings)->first == entry->key && entry->name.length() != 0) {
        Apply2a3af0(&entry->name);
        return 0;
    }
    strings = FixedStrings::GetSingleton();
    if (reinterpret_cast<FixedStringsTail5c1fe0*>(strings)->second == entry->key && entry->name.length() != 0) {
        Apply2a3f20(&entry->name);
        return 0;
    }
    return 0;
}
