// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations after the community headers and the sources labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// HUDMenu, ActorValueMeter, ShoutMeter, EnemyHealth, Compass, HUDNotifications, StealthMeter, HUDChargeMeter, FloatingQuestMarker: EXE_RTTI STANDIN; the declarations of these classes in main each stand on a HUDObject or IMenu without the members the constructor fills
// ActorValue, ActorValue::kHealth, ActorValue::kMagicka, ActorValue::kStamina, ActorValueMeter::actorValue, ShoutMeter::cooldown: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUDNotifications::Notification, HUDNotifications::queue, HUDNotifications::questRoot, HUDNotifications::objectives, HUDNotifications::time, HUDNotifications::levelPoints: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community name of questRoot is root, like the member of the base
// StealthMeter::stealthMeter, StealthMeter::sneakAnim, StealthMeter::sneakTextHolder, StealthMeter::sneakText, StealthMeter::unk88, StealthMeter::unk8C, StealthMeter::unk90, StealthMeter::unk91: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUDMenu::objects, HUDMenu::health, HUDMenu::stamina, HUDMenu::magicka, HUDMenu::shout, HUDMenu::root, HUDMenu::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UserEventEnabledEvent, BSRemoteGamepadEvent, BSTEventSource, BSTEventSink, BSEventNotifyControl, kContinue, AddEventSink: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bscore/BSTEventSource.h only names the sink class and does not define it
// ControlMap, BSInputDeviceManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the ControlMap of bsscript/Actor_6c98f0.h comes with that unit's own player class
// IOManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the IOManager of bscore/IOManager.h comes with an array class of its own
// BSScaleformManager, LoadMovie: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the BSScaleformManager of bsscaleform/BSScaleformManager_116fda0.h comes with the physics headers of that unit
// IOManager::Functionfc7090, IOManager::Functionfc70d0, FloatingQuestMarker::Function939b00, unk00, unk28, unk2C, unk30, unk34, unk38, unk4C, unk50, unk68, unk80, unk88, unkA0, unk90, pad4C, userEventSource, remoteGamepadSource: GUESS(low)
// g_scaleformManager369b060, g_ioManager331f570, g_controlMap31a5690, g_inputDeviceManager3204b30, g_marker32566c0, kText_1976990, kText_1976998: GUESS(low)
// g_healthSetPct3256718, g_magickaSetPct3256720, g_staminaSetPct3256728, g_shoutSetPct3256730, g_shoutSetBlinking3256738, g_magickaSetBlinking3256740, g_staminaSetBlinking3256748, g_staminaFadeOut3256750: GUESS(low); named after the members they fill
// kInterfaceContext, kPartCount, kScaleMode, kDepthPriority: GUESS(low)
// a_view, a_value, a_event, a_sender, a_sink, a_menu, a_viewOut, a_fileName, a_scaleMode, a_backgroundAlpha: GUESS(low)
// HUDObject, HUDMeter, IMenu, GPtr, GFxValue, GFxMovieView, BSTArray, BSFixedString, RefHandle, PlayerCharacter, HUDData, UIMessageQueue, InterfaceStrings: from the included headers, labelled there
// 0x932540 HUDMenu::HUDMenu
// CI hash: 0x932540 ??0HUDMenu@@QEAA@XZ
#include "HUDMenu_932540.h"

#include "bscore/AutoMemContext.h"

namespace
{
constexpr std::uint32_t kInterfaceContext = 0x46;
constexpr std::uint32_t kPartCount = 16;
constexpr auto          kScaleMode = static_cast<GFxMovieView::ScaleModeType>(2);
constexpr std::int8_t   kDepthPriority = 2;
}

// Loads the movie, makes the ten parts of the display and asks for the events the menu follows.
HUDMenu::HUDMenu() :
    objects(kPartCount),
    unk90(false)
{
    AutoMemContext context(kInterfaceContext);
    g_ioManager331f570->Functionfc7090();
    if (g_scaleformManager369b060->LoadMovie(this, uiMovie, kText_1976990, kScaleMode, 0.0f)) {
        health = new ActorValueMeter(uiMovie, ActorValue::kHealth);
        health->setPctName = g_healthSetPct3256718;
        objects.push_back(health);

        magicka = new ActorValueMeter(uiMovie, ActorValue::kMagicka);
        magicka->setPctName = g_magickaSetPct3256720;
        magicka->setBlinkingName = g_magickaSetBlinking3256740;
        objects.push_back(magicka);

        stamina = new ActorValueMeter(uiMovie, ActorValue::kStamina);
        stamina->setPctName = g_staminaSetPct3256728;
        stamina->setBlinkingName = g_staminaSetBlinking3256748;
        stamina->fadeOutName = g_staminaFadeOut3256750;
        objects.push_back(stamina);

        shout = new ShoutMeter(uiMovie);
        shout->setPctName = g_shoutSetPct3256730;
        shout->setBlinkingName = g_shoutSetBlinking3256738;
        objects.push_back(shout);

        objects.push_back(new EnemyHealth(uiMovie));
        objects.push_back(new Compass(uiMovie));

        HUDNotifications* const notifications = new HUDNotifications(uiMovie);
        objects.push_back(notifications);
        float experience = 0.0f;
        float nextExperience = 0.0f;
        g_player3230778->GetSkills()->Function78dc60(&experience, &nextExperience);
        notifications->levelPoints = experience;

        objects.push_back(new StealthMeter(uiMovie));
        objects.push_back(new HUDChargeMeter(uiMovie));

        FloatingQuestMarker* const marker = new FloatingQuestMarker(uiMovie);
        objects.push_back(marker);

        uiMovie->Invoke(kText_1976998, nullptr, nullptr, 0);
        g_marker32566c0 = nullptr;
        marker->Function939b00();

        AutoMemContext messageContext(kInterfaceContext);
        HUDData* const data = static_cast<HUDData*>(g_uiMessageQueue21a05c0->CreateUIMessageData(g_interfaceStrings21a05c8->hudData));
        if (data) {
            data->type = HUD_MESSAGE_TYPE::kUnk31;
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->hudMenu, UI_MESSAGE_TYPE::kUpdate, data);
        }
    }
    menuFlags = kAssignCursorToRenderer | kCustomRendering | kAllowSaving | kRequiresUpdate | kAlwaysOpen;
    depthPriority = kDepthPriority;
    g_controlMap31a5690->userEventSource.AddEventSink(this);
    g_inputDeviceManager3204b30->remoteGamepadSource.AddEventSink(this);
    g_ioManager331f570->Functionfc70d0();
}
