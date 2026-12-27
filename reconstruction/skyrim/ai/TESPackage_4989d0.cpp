// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the executable's run-time type information; merged units of this project; the pinned image listing).
// Code origin: the order of the subrecords follows the cited sibling function; the bodies are written from the pinned image listing; names as labelled in this unit's header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4989d0 TESPackage::Load
// CI hash: 0x4989d0 ?Load@TESPackage@@UEAA_NPEAVTESFile@@@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:6999
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:195
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_8_f4.cpp:88 resembles TESPackage::SetPackageTarget (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TESPackage::Load, its list of subrecords with their order, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:6999 (CC0-1.0); SetPackageSchedule, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:195 (CC0-1.0)
#include "TESPackage_4989d0.h"

#include <cstring>

// Reads a package from its record: the general data, where and when it runs, what it is aimed at, the data of its own
// kind, its conditions and idles, and what happens when it begins, ends or changes.
bool TESPackage::Load(TESFile* a_mod)
{
    if (static_cast<std::uint8_t>(a_mod->GetFormType()) != kPackageForm) {
        return false;
    }
    PrepareLoad(*a_mod);
    for (;;) {
        switch (a_mod->GetCurrentSubRecordType()) {
        case ChunkID("EDID"): {
            AutoMemContext  context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
            char*           editorID = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case ChunkID("VMAD"):
            LoadScriptData(a_mod);
            break;
        case ChunkID("OBND"):
            LoadObjectBound(a_mod);
            break;
        case ChunkID("PKDT"):
            if (a_mod->formVersion < kOldPackageVersion) {
                OldPackageRecord record = {};
                a_mod->ReadData(&record, sizeof(record));
                packData.interruptOverrideType = record.interruptOverrideType;
                packData.packType = record.packType;
                packData.foBehaviorFlags = record.foBehaviorFlags;
                packData.packageSpecificFlags = record.packageSpecificFlags;
                packData.packFlags = record.packFlags;
                packData.maxSpeed = kDefaultMaxSpeed;
            } else {
                std::memset(&packData, 0, sizeof(packData));
                a_mod->ReadData(&packData, sizeof(packData));
            }
            if (a_mod->isBigEndian) {
                packData.Endian();
            }
            SetPackageType(packData.packType);
            break;
        case ChunkID("PLDT"): {
            PackageLocationRecord record = {};
            ReadRecord(a_mod, record);
            PackageLocation location(record);
            SetPackageLocation(&location);
            break;
        }
        case ChunkID("PKDD"): {
            PACK_DIALOGUE_DATA record = {};
            ReadRecord(a_mod, record);
            delete data;
            data = nullptr;
            data = new TESDialoguePackageData(record);
            break;
        }
        case ChunkID("PKFD"): {
            PackageFollowRecord record = {};
            ReadRecord(a_mod, record);
            delete data;
            data = nullptr;
            data = new TESFollowPackageData(record);
            break;
        }
        case ChunkID("PKE2"): {
            PackageEscortRecord record = {};
            ReadRecord(a_mod, record);
            delete data;
            data = nullptr;
            data = new TESEscortPackageData(record);
            break;
        }
        // NOTE: original quirk: the next two kinds do not clear the pointer before the new data is made.
        case ChunkID("PKW3"): {
            PACK_USE_WEAPON_DATA_PKW3 record = {};
            ReadRecord(a_mod, record);
            delete data;
            data = new TESUseWeaponPackageData(record);
            break;
        }
        case ChunkID("PKPT"): {
            PackagePatrolRecord record = {};
            ReadRecord(a_mod, record);
            delete data;
            data = new TESPatrolPackageData(record);
            break;
        }
        case ChunkID("PKCU"): {
            PackageCustomRecord record = {};
            a_mod->ReadData(&record, sizeof(record));
            a_mod->SeekNextSubrecord();
            if (a_mod->isBigEndian) {
                record.Endian();
            }
            delete data;
            data = nullptr;
            data = new TESCustomPackageData(a_mod, record);
            continue;  // the data has read its own subrecords, the file stands at the next one already
        }
        case ChunkID("PLD2"): {
            PackageLocationRecord record = {};
            ReadRecord(a_mod, record);
            switch (packData.packType) {
            case kDialogue:
            case kInGameDialogue: {
                TESDialoguePackageData* dialogueData = static_cast<TESDialoguePackageData*>(data);
                dialogueData->pTargetLocation = new PackageLocation(record);
                break;
            }
            case kUseWeapon: {
                TESUseWeaponPackageData* useWeaponData = static_cast<TESUseWeaponPackageData*>(data);
                useWeaponData->pTargetLocation = new PackageLocation(record);
                break;
            }
            default: {
                PackageLocation location(record);
                SetPackageSecondLocation(&location);
                break;
            }
            }
            break;
        }
        case ChunkID("PTD2"): {
            PackageTargetRecord record = {};
            ReadTargetRecord(a_mod, record);
            if (packData.packType == kUseWeapon) {
                TESUseWeaponPackageData* useWeaponData = static_cast<TESUseWeaponPackageData*>(data);
                delete useWeaponData->pAttackTarget;
                useWeaponData->pAttackTarget = new PackageTarget(record);
            }
            break;
        }
        case ChunkID("PT2A"): {
            ShortPackageTargetRecord record = {};
            ReadTargetRecord(a_mod, record);
            if (packData.packType == kUseWeapon) {
                TESUseWeaponPackageData* useWeaponData = static_cast<TESUseWeaponPackageData*>(data);
                delete useWeaponData->pAttackTarget;
                useWeaponData->pAttackTarget = new PackageTarget(record);
            }
            break;
        }
        case ChunkID("PSDT"): {
            PACK_SCHED_DATA record = {};
            ReadRecord(a_mod, record);
            PackageSchedule schedule(record);
            SetPackageSchedule(&schedule);
            break;
        }
        case ChunkID("PTDT"): {
            PackageTargetRecord record = {};
            ReadTargetRecord(a_mod, record);
            PackageTarget target(record);
            SetPackageTarget(&target);
            break;
        }
        case ChunkID("PTDA"): {
            ShortPackageTargetRecord record = {};
            ReadTargetRecord(a_mod, record);
            PackageTarget target(record);
            SetPackageTarget(&target);
            break;
        }
        case ChunkID("CNAM"): {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(combatStyle, formID);
            break;
        }
        case ChunkID("QNAM"): {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(ownerQuest, formID);
            break;
        }
        case ChunkID("CTDA"):
            packConditions.Load(a_mod);
            break;
        case ChunkID("IDLA"):
        case ChunkID("IDLB"):
        case ChunkID("IDLC"):
        case ChunkID("IDLF"):
        case ChunkID("IDLN"):
        case ChunkID("IDLT"):
            if (!idleCollection) {
                idleCollection = new BGSIdleCollection();
            }
            idleCollection->Load(a_mod);
            break;
        case ChunkID("POBA"):
            a_mod->SeekNextSubrecord();
            onBegin.Load(a_mod);
            break;
        case ChunkID("POEA"):
            a_mod->SeekNextSubrecord();
            onEnd.Load(a_mod);
            break;
        case ChunkID("POCA"):
            a_mod->SeekNextSubrecord();
            onChange.Load(a_mod);
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
