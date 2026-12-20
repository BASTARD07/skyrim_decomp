// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::UpdateWeaponAbility, ActorValueOwner, ActorValueOwner::SetActorValue, BSReadWriteLock, ExtraDataList, MagicItem, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e8, MIT)
// Actor::UpdateWeaponAbility, ExtraDataList::GetCharge, MagicItem::GetCostActorValue, TESForm::GetEnchantment, TESForm::GetMaxCharge: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6c5680, Actor::Function6d9fa0, PlayerCharacter::Function755620, BSReadLockGuard_6d5ea0, g_player, g_playerSingleton3230778: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;
class PlayerCharacter;

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    std::uint32_t _writerThread;
    volatile std::uint32_t _lock;
};

class BSReadLockGuard_6d5ea0
{
public:
    explicit BSReadLockGuard_6d5ea0(BSReadWriteLock* a_lock) :
        _lock(a_lock)
    {
        _lock->LockForRead();
    }

    ~BSReadLockGuard_6d5ea0()
    {
        if (_lock) {
            _lock->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* _lock;
};

class ExtraDataList
{
public:
    float GetCharge() const;
    bool HasExtraDataUnsafe(std::uint32_t a_type) const;

    bool HasExtraData(std::uint32_t a_type)
    {
        BSReadLockGuard_6d5ea0 guard(&lock);
        return HasExtraDataUnsafe(a_type);
    }

    std::uint8_t pad00[24];
    BSReadWriteLock lock;  // 24 (0x18)
};
static_assert(offsetof(ExtraDataList, lock) == 24, "ExtraDataList::lock offset");

struct EquipSlotData
{
    std::uint8_t pad00[56];
    std::uint8_t flags;  // 56 (0x38)
};
static_assert(offsetof(EquipSlotData, flags) == 56, "EquipSlotData::flags offset");

class EquipSlotHolder
{
public:
    virtual ~EquipSlotHolder();
    virtual void PadSlot01();
    virtual void PadSlot02();
    virtual void PadSlot03();
    virtual EquipSlotData* GetSlotData() const;  // 4 (0x20)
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
    virtual void PadMagic083();
    virtual void PadMagic084();
    virtual std::int32_t GetEffectCount() const;  // 85 (0x2A8)

    std::int32_t GetCostActorValue(std::uint32_t a_rightHand) const;
    EquipSlotHolder* GetEquipSlotHolder() const;
};

class TESForm
{
public:
    MagicItem* GetEnchantment(ExtraDataList* a_extraData) const;
    std::uint16_t GetMaxCharge(ExtraDataList* a_extraData) const;
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual void PadAVO01();
    virtual void PadAVO02();
    virtual void PadAVO03();
    virtual void PadAVO04();
    virtual void PadAVO05();
    virtual void PadAVO06();
    virtual void SetActorValue(std::int32_t a_av, float a_value);  // 7 (0x38)
};

class Actor
{
public:
    void Function6c5680(std::int32_t a_av);
    void Function6d9fa0(std::int32_t a_rightHand, MagicItem* a_ench);
    void UpdateWeaponAbility(TESForm* a_weapon, ExtraDataList* a_extraData, bool a_leftHand);  // compared: 0x6d5ea0

    std::uint8_t pad00[184];
    ActorValueOwner actorValueOwner;  // 184 (0xB8)
};
static_assert(offsetof(Actor, actorValueOwner) == 184, "actorValueOwner offset");

class PlayerCharacter
{
public:
    void Function755620(std::uint8_t a_handSlot);
};

extern Actor* g_player;
extern PlayerCharacter* g_playerSingleton3230778;
