// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2fcb80 TESObjectREFR::ProcessEvent
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140430000_0_o2.cpp:402
#include "TESObjectREFR_2fcb80.h"

// The empty text that stands for the payload when a sound is stopped, made on first use.
inline const BSFixedString& QEmptyPayload_2fcb80()
{
    static const BSFixedString name = QEmptyString_17eed0();
    return name;
}

// The handle of a reference that may be absent; a reference that nothing holds gets the null handle.
inline ObjectRefHandle MakeHandle_2fcb80(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return g_nullHandle219e55c;
    }
    ObjectRefHandle handle;
    CreateRefHandle17e640(handle, a_ref);
    return handle;
}

// Answers the animation events of a reference: sound tags, child activation, freeing a bone's
// body, a sound named as "tag.name", and otherwise a second handler for the holder.
BSEventNotifyControl TESObjectREFR::ProcessEvent(const BSAnimationGraphEvent* a_event,
    BSTEventSource<BSAnimationGraphEvent>*)
{
    if (BGSAnimSoundStateManager::IsAnimSoundTag(a_event->tag) && QLength(a_event->payload)) {
        const ObjectRefHandle handle = a_event->holder ? a_event->holder->CreateRefHandle() : CreateRefHandle();
        BGSAnimSoundStateManager* const manager = g_animSoundManager21a3d68;
        const BGSAnimSoundEvent event(handle, a_event->tag, a_event->payload);
        manager->ProcessEvent(&event, nullptr);
    } else if (HoldsText(a_event->tag, FixedStrings::GetSingleton()->unk2B0.value)) {
        ObjectRefHandle handle;
        if (a_event->holder) {
            handle = a_event->holder->CreateRefHandle();
        } else {
            handle = g_nullHandle219e55c;
        }
        BGSAnimSoundStateManager* const manager = g_animSoundManager21a3d68;
        const BGSAnimSoundEvent event(handle, QString1f5030(), QEmptyPayload_2fcb80());
        manager->ProcessEvent(&event, nullptr);
    } else if (HoldsText(a_event->tag, FixedStrings::GetSingleton()->unk598.value)) {
        InitChildActivates(nullptr);
    } else if (a_event->tag == FixedStrings::GetSingleton()->unk5B8) {
        if (QLength(a_event->payload)) {
            const BSFixedString nodeName(a_event->payload);
            NiAVObject* const   root = Get3D2();
            NiAVObject*         node = NiAVObject::GetBoneFromName(root, nodeName, true);
            if (node) {
                if (IsTaskPoolRequired()) {
                    g_taskQueue3242650->Function6684c0(node, 1, true);
                } else {
                    NiAVObject::SetMotionType(node, MotionType::kDynamic, true, true, true);
                }
            }
        }
    } else {
        bool handled = false;
        char tag[0x100];
        strcpy_s(tag, a_event->tag.value);
        char* const dot = strchr(tag, '.');
        if (dot) {
            char sound[0x100];
            strcpy_s(sound, dot + 1);
            *dot = 0;
            const BSFixedStringCS name(tag);
            if (BGSAnimSoundStateManager::IsAnimSoundTag(name)) {
                {
                    BGSAnimSoundStateManager* const manager = g_animSoundManager21a3d68;
                    const BSFixedStringCS soundName(sound);
                    const ObjectRefHandle handle = MakeHandle_2fcb80(this);
                    const BGSAnimSoundEvent event(handle, name, soundName);
                    manager->ProcessEvent(&event, nullptr);
                }
                handled = true;
            }
        }
        // NOTE: original compares the holder with "greater than" where "not equal" is meant; for a pointer the two are the same.
        if (!handled && a_event->holder > nullptr && QLength(a_event->tag)) {
            const ObjectRefHandle handle = a_event->holder->CreateRefHandle();
            g_singleton219e5c8->Function7d88f0(handle, *a_event);
        }
    }
    return BSEventNotifyControl::kContinue;
}
