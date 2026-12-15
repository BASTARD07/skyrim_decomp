// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f28a0 TESTopicInfo::Function3f28a0
// Adapted bodies: none
#include "TESTopicInfo_3f28a0.h"

std::int32_t TESTopicInfo::Function3f28a0()
{
    std::int64_t result = 0;
    const std::uint8_t bit = static_cast<std::uint8_t>((flags >> 14) & 1);
    if (bit) {
        switch (topicType) {
        case 1:
            if (auto* obj = BGSDefaultObjectManager::GetDefaultObject(0x27)) {
                result = static_cast<std::int64_t>(obj->value34);
            }
            break;
        case 2:
            if (auto* obj = BGSDefaultObjectManager::GetDefaultObject(0x28)) {
                result = static_cast<std::int64_t>(obj->value34);
            }
            break;
        case 3:
            if (auto* obj = BGSDefaultObjectManager::GetDefaultObject(0x29)) {
                result = static_cast<std::int64_t>(obj->value34);
            }
            break;
        default:
            break;
        }
        const float modifier = playerCharacter->fieldB8.GetValue_01(0x11);
        result = static_cast<std::int64_t>(AiFormulas::ApplySpeechCraftFavorModifier(
            static_cast<float>(static_cast<std::uint32_t>(result)), modifier));
    }
    return result;
}
