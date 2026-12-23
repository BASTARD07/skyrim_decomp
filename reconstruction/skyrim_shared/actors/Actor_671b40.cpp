// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x671b40 Actor::GetMappedObject671b40
// CI hash: 0x671b40 ?GetMappedObject671b40@Actor@@QEAAPEAXI@Z
// 0x6cba30 Actor::HasBlockingState6cba30
// CI hash: 0x6cba30 ?HasBlockingState6cba30@Actor@@QEAA_NXZ
// 0x6a4150 Actor::GetScaledValue6a4150
// CI hash: 0x6a4150 ?GetScaledValue6a4150@Actor@@QEAAMXZ
// 0x6b0010 Actor::AttachObject6b0010
// CI hash: 0x6b0010 ?AttachObject6b0010@Actor@@QEAA_NPEAX@Z
// 0x6d3c80 Actor::SetAlpha6d3c80
// CI hash: 0x6d3c80 ?SetAlpha6d3c80@Actor@@QEAAX_NM@Z
// Adapted bodies: none.
#include "Actor_671b40.h"

// Picks the key map (the player's own, the actor's, or the default) and returns the object its record names.
void* Actor::GetMappedObject671b40(std::uint32_t a_index)
{
    KeyMap671b40* map = nullptr;
    if (g_playerKeyMap671b40 && this == g_player671b40) {
        map = g_playerKeyMap671b40;
    }
    if (!map && mapOwner) {
        map = mapOwner->GetKeyMap();
    }
    if (!map) {
        map = g_defaultKeyMap671b40;
    }
    if (map) {
        KeyRecord671b40* const record = map->GetRecord(a_index);
        if (record && record->key) {
            ObjectSource671b40* const source = GetObjectSource();
            FoundObject671b40* const found = source->FindObject(record, true);
            if (found) {
                return found->GetTarget();
            }
        }
    }
    return nullptr;
}

// Whether one of the state checks holds, or else what the stored flag value says.
bool Actor::HasBlockingState6cba30()
{
    bool value = false;
    if (stateFlags1 >= 0x10000000 || CheckState6cba30(false) || IsFlagged6cba30() || GetStateCount6cba30()) {
        return true;
    }
    ValueKeys671b40* const keys = GetValueKeys671b40();
    ActorValueOwner671b40* const owner = &valueOwner;
    owner->GetFlagValue(&keys->flagKey, value);
    return value;
}

// Twice the actor's value, or zero when the owner does not use it.
float Actor::GetScaledValue6a4150()
{
    float value = 0.0f;
    if (mapOwner->UsesFloatValue()) {
        ValueKeys671b40* const keys = GetValueKeys671b40();
        ActorValueOwner671b40* const owner = &valueOwner;
        owner->GetFloatValue(&keys->floatKey, value);
    }
    return value * 2.0f;
}

// After the base class attached the object, sets both slots again and marks the object's extra record.
bool Actor::AttachObject6b0010(void* a_object)
{
    const bool attached = AttachObjectBase(a_object);
    if (attached) {
        ActorProcess671b40* const actorProcess = process;
        actorProcess->SetSlot(actorProcess->GetSlot(false), false, false);
        actorProcess->SetSlot(actorProcess->GetSlot(true), true, false);
        ExtraRecord671b40* const record = FindExtraRecord671b40(a_object, &g_extraKey671b40);
        if (record) {
            record->flags |= 0x40;
        }
    }
    return attached;
}

// Passes the fade on to the model and to the fade target; with no amount given the stored one is used.
void Actor::SetAlpha6d3c80(bool a_fading, float a_amount)
{
    float amount = a_amount;
    if (a_fading && !(a_amount > 0.0f) && process) {
        amount = process->GetStoredFade();
    }
    bool fading = a_fading;
    if (a_fading && !(amount > 0.0f)) {
        fading = false;
    }
    Model671b40* const model = Get3D671b40();
    SetModelFade6d3c80(model, fading, amount, nullptr);
    FadeTarget671b40* const fadeTarget = this;
    if (fadeTarget) {
        fadeTarget->SetFade(fading, a_amount);
    }
}
