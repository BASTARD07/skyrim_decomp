// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// index, it: GUESS(low)
// 0x936de0 HUDNotifications::Update
// Adapted bodies: none
// kMaxObjectives, canShow, notification, objectiveCount, arguments, experience, nextExperience, title: GUESS(low); local names
#include "HUDNotifications_936de0.h"

#include <algorithm>

// The movie has room for this many lines.
constexpr std::uint32_t kMaxObjectives = 20;

// Shows the next message whose time has come when the movie can take one, and reminds the player of a level that waits.
void HUDNotifications::Update()
{
    GFxValue canShow;
    if (questRoot.Invoke(g_functionName1976d90, &canShow, nullptr, 0) && canShow._value.boolean) {
        for (BSTArrayIterator<Notification> it = queue.QBegin(); it != queue.QEnd(); ++it) {
            const Notification& notification = *it;
            if (g_counterValue3275610 > notification.time) {
                if (notification.IsQuest() || notification.IsObjective() || notification.IsProgress() || notification.type == kType26) {
                    objectives._objectInterface->RemoveElements(objectives._value.obj, 0, -1);
                    for (std::uint32_t index = 0; index < kMaxObjectives; ++index) {
                        if (index >= notification.objectives.size()) {
                            break;
                        }
                        objectives.SetElement(2 * index, GFxValue(notification.objectives[index].text.c_str()));
                        objectives.SetElement(2 * index + 1, GFxValue(notification.objectives[index].status.c_str()));
                    }
                    const std::uint32_t objectiveCount = std::min(kMaxObjectives, notification.objectives.size());

                    GFxValue arguments[9];
                    arguments[0] = notification.text.c_str();
                    arguments[1] = notification.status.c_str();
                    arguments[2] = notification.sound.value;
                    arguments[3] = objectiveCount;
                    char title[0x104];
                    switch (notification.type) {
                    case kSkillIncrease: {
                        arguments[4] = 1.0;
                        float experience = 0.0f;
                        float nextExperience = 0.0f;
                        g_player3230778->GetSkills()->Function78dc60(&experience, &nextExperience);
                        arguments[5] = static_cast<double>(g_player3230778->GetLevel());
                        arguments[6] = static_cast<double>(levelPoints <= experience ? levelPoints / nextExperience : 0.0f);
                        arguments[7] = static_cast<double>(experience / nextExperience);
                        levelPoints = experience;
                        time = g_counterValue3275610;
                        break;
                    }
                    case kWordOfPower1: {
                        FormatText118990(title, sizeof(title), g_textFormat1976da8, g_setting20abf58.data.s,
                            notification.word->translation.data(), notification.text.c_str());
                        arguments[0] = static_cast<const char*>(title);
                        arguments[4] = 3.0;
                        arguments[5] = 0.0;
                        arguments[6] = 0.0;
                        arguments[7] = 0.0;
                        arguments[8] = notification.word->GetFullName();
                        break;
                    }
                    default:
                        break;
                    }
                    questRoot.Invoke(g_functionName1976db8, nullptr, arguments, 9);
                }
                queue.Remove(it);
                break;
            }
        }
    }

    if (g_counterValue3275610 - time > g_setting20aee80.data.u) {
        float experience = 0.0f;
        float nextExperience = 0.0f;
        g_player3230778->GetSkills()->Function78dc60(&experience, &nextExperience);
        if (experience > nextExperience) {
            ShowNotification991a30(g_setting20aee98.data.s, nullptr, true);
        }
        time = g_counterValue3275610;
    }
}
