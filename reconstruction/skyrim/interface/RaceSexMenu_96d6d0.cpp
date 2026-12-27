// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image)
// Code origin: original reconstruction from the pinned image listing; the declarations follow the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x96d6d0 RaceSexMenu::LoadSliders
// CI hash: 0x96d6d0 ?LoadSliders@RaceSexMenu@@QEAAXPEAVTESNPC@@_N@Z
// args, npc, list, count, part, collector, all, order, current, first, playerRace, last, lastDetail, detail, maxColor, selected, hair, morph, total, oldPart, newPart, base, skin, found, number, mask: GUESS(low)
// details, layer: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the comparisons of floats match only under the fast floating point model; the headers are included from the root of the reconstruction
// Adapted bodies: none
#include "RaceSexMenu_96d6d0.h"

// Fills the race menu for an actor, or for the player when there is none: sorts the head parts by kind, builds the sliders once per race and sex,
// hands every slider to the movie and applies its current value.
void RaceSexMenu::LoadSliders(TESNPC* a_npc, bool a_reset)
{
    FxResponseArgsList args;
    TESNPC* npc = a_npc;
    if (!npc) {
        if (!Current().loaded) {
            TESRace* race = g_player->race;
            const FaceRelatedData* face = race->faceRelatedData[g_player->Function675bc0()];
            if (face && face->presetNPCs && face->presetNPCs->QSize() > 0) npc = (*face->presetNPCs)[0];
        }
        if (!npc) npc = g_player->GetActorBase();
    }
    TESRace* race = npc->race;
    const std::int32_t sex = npc->IsFemale();
    if (!g_flag3258470 || a_reset) {
        if (a_npc) g_player->Function75cdb0(a_npc);
        else g_player->Function75cae0();
    }
    for (std::uint32_t i = 0; i < 7; ++i) headParts[i].Clear(true);

    ScrapHeadParts parts;
    BGSHeadPart** list = npc->headParts;
    std::uint32_t count = static_cast<std::uint8_t>(npc->numHeadParts);
    if (npc->HasOverlays()) {
        list = npc->GetBaseOverlays();
        count = npc->GetNumBaseOverlays();
    }
    for (std::uint32_t i = 0; i < count; ++i) {
        BGSHeadPart* part = list[i];
        if (part && part->Function3909e0() && !HasPartOfType(parts, part->type)) parts.Add(part);
    }
    HeadPartCollector collector(race, sex, this);
    HeadPartArray& all = g_dataHandler->headParts;
    for (HeadPartArray::Iterator it = all.Begin(); it != all.End(); ++it) collector(*it);
    HeadPartOrder order;
    for (std::uint32_t i = 0; i < 7; ++i) {
        HeadPartArray& list = headParts[i];
        if (list.QSize() > 1) SortHeadParts(list, order, 0, list.QSize() - 1);
    }
    if (!g_flag3258470) {
        args.Add(g_setting20ade18.data.s);
        args.Add(4.0);
        args.Add(kText197ef18);
        args.Add(0.0);
        args.Add(1.0);
        args.Add(static_cast<double>(sex));
        args.Add(1.0);
        args.Add(-1.0);
    }
    if (a_npc || !Current().loaded) {
        const float current = Sliders().QSize() > 0 ? Sliders()[0].currentValue : 0.0f;
        Sliders().Clear();
        float value = 0.0f;
        float color = 0.0f;
        const float first = a_npc ? current : 0.0f;
        TESRace* playerRace = g_player->race;
        const FaceRelatedData* face = playerRace->faceRelatedData[sex];
        const std::uint32_t last = face && face->presetNPCs ? face->presetNPCs->QSize() - 1 : 0;
        sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(last), first, 1.0f, 4, 7, g_setting20ade60.data.s, kText197ef88, 0, 0, 0, false));
        lastSlider = Sliders().QSize() - 1;
        Sliders()[lastSlider].currentValue = a_npc ? current : 0.0f;
        GetTintValues(npc, 6, &value, &color);
        sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(race->CountTints(sex, 6) - 1), color, 1.0f, 4, 4, g_setting20ae1c0.data.s, kText197efb8, 6, 1, 0, false));
        std::uint32_t index = 2;
        sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, 1.0f, npc->weight * 0.01f, 0.1f, 4, 6, g_setting20ade30.data.s, kText197ef28, 0, index++, 0, false));
        float lastDetail = -1.0f;
        if (const std::uint32_t details = race->GetNumFaceDetails(sex)) lastDetail = static_cast<float>(details - 1);
        float detail = -1.0f;
        if (lastDetail >= 0.0f) {
            if (npc->GetFaceDetail()) {
                detail = static_cast<float>(race->GetFaceDetailIndex(sex, npc->GetFaceDetail()));
            } else if (race->GetDefaultFaceDetail(sex)) {
                detail = static_cast<float>(race->GetFaceDetailIndex(sex, race->GetDefaultFaceDetail(sex)));
            }
        }
        sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, lastDetail, detail, 1.0f, 8, 10, g_setting20af168.data.s, kText197ef38, 0, index++, 0, false));
        {
            const float maxColor = MaxPlayerColor(0xE);
            GetTintValues(npc, 0xE, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, static_cast<float>(g_player->GetNumTints(0xE) - 1), value, 1.0f, 8, 8, g_setting20af198.data.s, kText197efd0, 0xE, index++, Sliders().QSize() + 1, false));
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(1.0f, maxColor, color, 1.0f, 8, 9, g_setting20af1b0.data.s, kText197efe0, 0xE, index++, Sliders().QSize() - 1, false));
        }
        {
            const std::uint32_t selected = FindPart(5, parts);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(headParts[5].QSize() - 1), static_cast<float>(selected), 1.0f, 8, 0, g_setting20adf68.data.s, kText197ee40, 5, index++, 0, false));
        }
        {
            const float maxColor = MaxPlayerColor(7);
            GetTintValues(npc, 7, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, static_cast<float>(g_player->GetNumTints(7) - 1), value, 1.0f, 8, 8, g_setting20adf80.data.s, kText197efd0, 7, index++, Sliders().QSize() + 1, false));
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(1.0f, maxColor, color, 1.0f, 8, 9, g_setting20af150.data.s, kText197efe0, 7, index++, Sliders().QSize() - 1, false));
        }
        {
            const std::uint32_t selected = FindPart(3, parts);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(headParts[3].QSize() - 1), static_cast<float>(selected), 1.0f, 0x100, 0, g_setting20adf08.data.s, kText197ee40, 3, index++, 0, false));
        }
        {
            const float count = static_cast<float>(headParts[4].QSize());
            if (count > 1.0f) {
                const std::uint32_t selected = FindPart(4, parts);
                sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, count - 1.0f, static_cast<float>(selected), 1.0f, 0x100, 0, g_setting20adf38.data.s, kText197ee40, 4, index++, 0, false));
            }
        }
        float hair = 0.0f;
        const void* hairColor = npc->GetHairColor();
        BSTArray<const void*, BSTArrayHeapAllocator>* colors = race->GetHairColors(sex);
        if (colors) {
            for (std::uint32_t i = 0; hair == 0.0f && i < colors->QSize(); ++i) {
                if ((*colors)[i] == hairColor) hair = static_cast<float>(i);
            }
        }
        if (race->GetHairColors(sex)) {
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(race->GetHairColors(sex)->QSize() - 1), hair, 1.0f, 0x100, 5, g_setting20adf20.data.s, kText197efa0, 0, index++, 0, false));
        }
        {
            const std::uint32_t preset = npc->GetFacePart(2);
            const float morph = !a_npc && preset == 0xFFFFFFFF ? 0.0f : static_cast<float>(preset);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(race->CountPresets(sex, 2) - 1), morph, 1.0f, 0x20, 3, g_setting20adea8.data.s, kText197ef78, 2, index++, 0, false));
        }
        {
            const std::uint32_t selected = FindPart(2, parts);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(headParts[2].QSize() - 1), static_cast<float>(selected), 1.0f, 0x20, 0, g_setting20adec0.data.s, kText197ee40, 2, index++, 0, false));
        }
        {
            const float morph = npc->GetMorph(7);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x20, 2, g_setting20ae058.data.s, kText197ef60, 7, index++, 0, true));
        }
        {
            const float morph = npc->GetMorph(8);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x20, 2, g_setting20ae040.data.s, kText197ef60, 8, index++, 0, true));
        }
        {
            const float morph = npc->GetMorph(0x11);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x20, 2, g_setting20ae130.data.s, kText197ef60, 0x11, index++, 0, true));
        }
        {
            GetTintValues(npc, 3, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(race->CountTints(sex, 3) - 1), color, 1.0f, 0x20, 4, g_setting20ae178.data.s, kText197efb8, 3, index++, 0, false));
        }
        {
            GetTintValues(npc, 4, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(race->CountTints(sex, 4) - 1), color, 1.0f, 0x20, 4, g_setting20ae190.data.s, kText197efb8, 4, index++, 0, false));
        }
        {
            GetTintValues(npc, 5, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(race->CountTints(sex, 5) - 1), color, 1.0f, 0x20, 4, g_setting20ae1a8.data.s, kText197efb8, 5, index++, 0, false));
        }
        {
            const float count = static_cast<float>(headParts[6].QSize());
            if (count > 1.0f) {
                const std::uint32_t selected = FindPart(6, parts);
                sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, count - 1.0f, static_cast<float>(selected), 1.0f, 0x40, 0, g_setting20aded8.data.s, kText197ee40, 6, index++, 0, false));
            }
        }
        {
            const float morph = npc->GetMorph(9);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x40, 2, g_setting20ae070.data.s, kText197ef60, 9, index++, 0, true));
        }
        {
            const float morph = npc->GetMorph(0xA);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x40, 2, g_setting20ae088.data.s, kText197ef60, 0xA, index++, 0, true));
        }
        {
            const float morph = npc->GetMorph(0xB);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x40, 2, g_setting20ae0a0.data.s, kText197ef60, 0xB, index++, 0, true));
        }
        {
            const std::uint32_t preset = npc->GetFacePart(0);
            const float morph = !a_npc && preset == 0xFFFFFFFF ? 0.0f : static_cast<float>(preset);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(race->CountPresets(sex, 0) - 1), morph, 1.0f, 0x10, 3, g_setting20ade90.data.s, kText197ef78, 0, index++, 0, false));
        }
        {
            const float morph = npc->GetMorph(1);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x10, 2, g_setting20adfb0.data.s, kText197ef60, 1, index++, 0, true));
        }
        {
            const float morph = npc->GetMorph(0);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x10, 2, g_setting20adf98.data.s, kText197ef60, 0, index++, 0, true));
        }
        {
            const float morph = npc->GetMorph(3);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x10, 2, g_setting20adfc8.data.s, kText197ef60, 3, index++, 0, true));
        }
        {
            const float morph = npc->GetMorph(2);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x10, 2, g_setting20adfe0.data.s, kText197ef60, 2, index++, 0, true));
        }
        {
            const float morph = npc->GetMorph(4);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x10, 2, g_setting20adff8.data.s, kText197ef60, 4, index++, 0, true));
        }
        {
            const float morph = npc->GetMorph(5);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x10, 2, g_setting20ae010.data.s, kText197ef60, 5, index++, 0, true));
        }
        {
            const float morph = npc->GetMorph(6);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x10, 2, g_setting20ae028.data.s, kText197ef60, 6, index++, 0, true));
        }
        {
            GetTintValues(npc, 2, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(race->CountTints(sex, 2) - 1), color, 1.0f, 0x10, 4, g_setting20ae160.data.s, kText197efb8, 2, index++, 0, false));
        }
        {
            GetTintValues(npc, 8, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(race->CountTints(sex, 8) - 1), color, 1.0f, 0x10, 4, g_setting20af1c8.data.s, kText197efb8, 8, index++, 0, false));
        }
        {
            GetTintValues(npc, 9, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(race->CountTints(sex, 9) - 1), color, 1.0f, 0x10, 4, g_setting20af1e0.data.s, kText197efb8, 9, index++, 0, false));
        }
        {
            GetTintValues(npc, 0xA, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(race->CountTints(sex, 0xA) - 1), color, 1.0f, 0x10, 4, g_setting20af1f8.data.s, kText197efb8, 0xA, index++, 0, false));
        }
        {
            GetTintValues(npc, 0xB, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(race->CountTints(sex, 0xB) - 1), color, 1.0f, 0x10, 4, g_setting20af210.data.s, kText197efb8, 0xB, index++, 0, false));
        }
        {
            GetTintValues(npc, 0xC, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(race->CountTints(sex, 0xC) - 1), color, 1.0f, 0x10, 4, g_setting20af228.data.s, kText197efb8, 0xC, index++, 0, false));
        }
        {
            GetTintValues(npc, 0xD, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(race->CountTints(sex, 0xD) - 1), color, 1.0f, 0x10, 4, g_setting20af240.data.s, kText197efb8, 0xD, index++, 0, false));
        }
        {
            const std::uint32_t preset = npc->GetFacePart(3);
            const float morph = !a_npc && preset == 0xFFFFFFFF ? 0.0f : static_cast<float>(preset);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(race->CountPresets(sex, 3) - 1), morph, 1.0f, 0x80, 3, g_setting20adef0.data.s, kText197ef78, 3, index++, 0, false));
        }
        {
            const float morph = npc->GetMorph(0xC);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x80, 2, g_setting20ae0b8.data.s, kText197ef60, 0xC, index++, 0, true));
        }
        {
            const float morph = npc->GetMorph(0xD);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x80, 2, g_setting20ae0d0.data.s, kText197ef60, 0xD, index++, 0, true));
        }
        {
            const float morph = npc->GetMorph(0xE);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x80, 2, g_setting20ae0e8.data.s, kText197ef60, 0xE, index++, 0, true));
        }
        {
            const float morph = npc->GetMorph(0xF);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x80, 2, g_setting20ae100.data.s, kText197ef60, 0xF, index++, 0, true));
        }
        {
            const float morph = npc->GetMorph(0x10);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(-1.0f, 1.0f, morph, 0.1f, 0x80, 2, g_setting20ae118.data.s, kText197ef60, 0x10, index++, 0, true));
        }
        {
            GetTintValues(npc, 1, &value, &color);
            sliderData[sexIndex][raceIndex].sliders.AddUnchecked(RaceMenuSlider(0.0f, static_cast<float>(race->CountTints(sex, 1) - 1), color, 1.0f, 0x80, 4, g_setting20ae148.data.s, kText197efb8, 1, index++, 0, false));
        }
    }
    const std::uint32_t total = Sliders().QSize();
    for (std::uint32_t i = 0; i < total; ++i) {
        const float value = !a_npc && Current().loaded ? Sliders()[i].currentValue : Sliders()[i].value;
        args.Add(Sliders()[i].name);
        args.Add(static_cast<double>(static_cast<std::int32_t>(Sliders()[i].filterFlag)));
        args.Add(Sliders()[i].callback);
        args.Add(Sliders()[i].min);
        args.Add(Sliders()[i].max);
        args.Add(value);
        args.Add(Sliders()[i].interval);
        args.Add(static_cast<double>(Sliders()[i].id));
        switch (static_cast<std::int32_t>(Sliders()[i].type)) {
        case 0: {
            BGSHeadPart* oldPart;
            BGSHeadPart* newPart;
            ApplyHeadPartVariant(static_cast<std::uint32_t>(value), i, &oldPart, &newPart);
        } break;
        case 4: sub_1408B4580(static_cast<std::uint32_t>(value), i); break;
        case 1: Function96c470(value, i); break;
        case 2: Function96c5e0(value, i); break;
        case 3: sub_1408B4A70(static_cast<std::uint32_t>(value), i); break;
        case 5: Function96ca90(static_cast<std::uint32_t>(value), i); break;
        case 6:
            {
            TESNPC* base = g_player->GetActorBase();
            base->weight = value * 100.0f;
            const float weight = npc->weight;
            Sliders()[i].currentValue = weight * 0.01f;
            }
            break;
        case 8: DoubleMorphCallback(value, i); break;
        case 9: Function96cdc0(static_cast<std::uint32_t>(value), i); break;
        case 10: SelectPreset(value, i); break;
        }
    }
    NiColor3 skin;
    g_player->GetActorBase()->Function3bfe40(&skin, g_player->GetTintMask(6, 0), true, false);
    g_player->Function43d430(&skin);
    Function96be70();
    Current().loaded = true;
    if (g_flag3258470) Current().unk21 = true;
    FxDelegate::Invoke(uiMovie.get(), kText197f0b8, args);
}

// The place of the actor's part of one kind among the parts that the menu offers.
std::uint32_t RaceSexMenu::FindPart(std::int32_t a_type, const ScrapHeadParts& a_parts)
{
    std::uint32_t result = 0;
    BGSHeadPart* part;  // BUG: never set when no part has the type; the original tests it all the same
    for (auto it = a_parts.Begin(), end = a_parts.End(); it != end; ++it) {
        if ((*it)->type == a_type) {
            part = *it;
            break;
        }
    }
    if (part) {
        const std::uint32_t position = headParts[a_type].PositionOf(part);
        if (position < headParts[a_type].QSize()) result = position;
    }
    return result;
}

// Callee at 0x9713a0, not compared here: which mask of a kind the actor wears and which of its colours, both 0 or more; -1 and 0 when none fits.
void RaceSexMenu::GetTintValues(TESNPC* a_npc, std::uint32_t a_type, float* a_value, float* a_color)
{
    *a_value = -1.0f;
    *a_color = 0.0f;
    bool found = false;
    TESRace* race = g_player->race;
    TintAsset* asset = race->GetTintAsset(g_player->Function675bc0(), a_type, 0);
    std::uint32_t number = 1;
    while (!found && asset) {
        std::uint32_t color;
        float value;
        race = g_player->race;
        const std::uint32_t index = race->GetTintAssetIndex(g_player->Function675bc0(), asset);
        if (a_npc == g_player->GetActorBase()) {
            TintMask* mask = (*g_player->tintMasks.Function73f650())[index];
            color = mask->color;
            value = mask->alpha;
        } else if (TESNPC::Layer* layer = a_npc->Function3c86b0(asset->texture.index)) {
            color = layer->tintColor;
            value = layer->interpolationValue * 0.01f;
        } else {
            color = asset->GetDefaultColor();
            value = asset->GetDefaultValue();
        }
        for (std::uint32_t i = 1; !found && i < asset->presets.colors.QSize(); ++i) {
            if (asset->presets.colors[i]->color == color && asset->presets.defaultValues[i] == value) {
                found = true;
                *a_value = static_cast<float>(number) - 1.0f;
                *a_color = static_cast<float>(i);
            }
        }
        race = g_player->race;
        asset = race->GetTintAsset(g_player->Function675bc0(), a_type, number);
        ++number;
    }
}
