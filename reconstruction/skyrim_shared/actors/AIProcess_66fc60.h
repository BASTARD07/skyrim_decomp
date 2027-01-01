// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: declarations from PlayerCharacter_66fc60.h, PlayerCharacter_6a1540.h and PlayerCharacter_6d45e0.h, with calls from the Actor and Character units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in skyrim_shared/actors/Actor_6d32c0.h
// AIProcess::GetEquippedLeftHand: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::Function6eb4b0: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); a placeholder for the other hand
// AIProcess::Function722110, AIProcess::Function7270a0, Controller6a1540, FormLike: GUESS(low)
// Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::GetActorValueRegenDelay: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names the class ActorProcess
// AIProcess::Function6f41d0, AIProcess::Function701380, AIProcess::StoreActorValueRegenDelay700180: GUESS(low)
// AIProcess::GetPackageThatIsRunning, AIProcess::Function6e9ab0, AIProcess::Function725300, AIProcess::Function7253c0: GUESS(low)
// AIProcess::Function725400, AIProcess::Function726fe0, AIProcess::Function71fec0, AIProcess::Function6f60e0: GUESS(low)
// AIProcess::Function720740, AIProcess::Function720cd0, AIProcess::Function6ff550, AIProcess::Function700eb0: GUESS(low)
// AIProcess::Function722350, AIProcess::Function7233f0, AIProcess::Function702520, AIProcess::Function728620: GUESS(low)
// AIProcess::Function727fa0, AIProcess::Function6fff70, AIProcess::Function728580, AIProcess::Function7260d0: GUESS(low)
// Actor, TESPackage, CachedValues, AIProcess::cachedValues: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::cachedValues, AIProcess::processLevel, AIProcess layout: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessEntry, RefHandle67f470, unk00, unk58, unk138: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
struct CachedValues;
class Character;
class ProcessEntry;
struct RefHandle67f470;
class TESPackage;
enum class ActorValue : std::int32_t;
class Controller6a1540;
class FormLike;

class AIProcess
{
public:
    FormLike*         GetEquippedLeftHand();
    FormLike*         Function6eb4b0();
    Controller6a1540* Function722110();
    float             Function7270a0();
    void Function6f41d0(Character* a_actor, void** a_arg);
    void Function701380(bool a_value);  // callee at 0x701380
    float GetActorValueRegenDelay(ActorValue value);
    void StoreActorValueRegenDelay700180(ActorValue value, float seconds);
    TESPackage* GetPackageThatIsRunning();
    std::int32_t Function6e9ab0();
    RefHandle67f470* Function725300(RefHandle67f470* a_out);
    std::uint32_t Function7253c0();
    bool Function725400(Character* a_actor);
    void Function726fe0(Character* a_actor, const RefHandle67f470& a_handle);
    void Function71fec0(Character* a_actor);
    void Function6f60e0(void** a_arg);
    void Function720740(std::int32_t a_arg1, bool a_arg2, std::int32_t a_arg3);
    void Function720cd0(std::int32_t a_arg1);
    ProcessEntry* Function6ff550(Character* a_actor, void* a_key);
    bool Function700eb0(); // callee at 0x700eb0
    void Function722350(float value);
    void Function7233f0(float value);
    void Function702520();
    void Function728620(bool a_flag, Actor* a_actor); // compared callee: 0x728620
    float Function727fa0() const; // callee at 0x727fa0, declared only
    void Function6fff70(std::int32_t firstArg, std::int32_t secondArg); // compared callee: 0x6fff70
    bool Function728580(); // callee at 0x728580
    void Function7260d0(float a_alpha);

    std::uint8_t  unk00[0x50];  // 00
    CachedValues* cachedValues;  // 50
    std::uint8_t  unk58[0x137 - 0x58];  // 58
    std::uint8_t  processLevel;  // 137
    std::uint8_t  unk138[8];  // 138
};
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "AIProcess::cachedValues offset");
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");
static_assert(sizeof(AIProcess) == 0x140, "AIProcess size");
