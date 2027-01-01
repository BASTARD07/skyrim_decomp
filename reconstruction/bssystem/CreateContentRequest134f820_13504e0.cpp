// Source exposure: mixed (the pinned image listing and its strings; merged units on main; CrashLogger PDB names and declarations of the public Fallout 4 sibling momusdigital/f4_decomp@ac7151ed through the included headers).
// Code origin: original reconstruction from the pinned image listing, after the merged 0x136d180 (UpdateCollectionRequest136cc40_136d180).
// SPDX-License-Identifier: CC0-1.0
// 0x13504e0 CreateContentRequest134f820::WriteBody
// CI hash: 0x13504e0 ?WriteBody@CreateContentRequest134f820@@QEAAXAEBUContentParams134f820@@@Z
// Adapted bodies: begin and end of the lists, as named in the header
#include "CreateContentRequest134f820_13504e0.h"

// Adds the names of the languages. The list is taken by value.
inline void AddLocales(WebRequestResult& a_result, ContentList134f820<std::uint32_t, 18> a_locales)
{
    a_result.BeginArray(g_name1af31d0);
    for (auto it = a_locales.begin(); it != a_locales.end(); ++it) {
        a_result.AddElement(GetLanguageName(*it));
    }
    a_result.EndArray();
}

// Writes the values of the new content as one JSON object. The values from the type on are only written when they are given.
void CreateContentRequest134f820::WriteBody(const ContentParams134f820& a_params)
{
    result.BeginObject();
    result.Add(g_name18eecdc, a_params.title.Get());
    result.Add(g_name18f48f0, a_params.description.Get());
    result.Add(g_name1aed590, a_params.product.text);
    result.Add(g_name1af2cf8, a_params.overview.Get());
    result.BeginArray(g_notePlatforms136fd30);
    for (auto it = a_params.platforms.begin(); it != a_params.platforms.end(); ++it) {
        result.AddElement(GetPlatformName(*it));
    }
    result.EndArray();
    if (a_params.contentType.hasValue) {
        result.Add(g_name1aed608, a_params.contentType.value.Get());
    }
    if (a_params.customData.hasValue) {
        result.AddRaw(g_name1af2ce8, a_params.customData.value.Get());
    }
    if (a_params.defaultLocale.hasValue) {
        result.Add(g_name1af31c0, GetLanguageName(a_params.defaultLocale.value));
    }
    const auto& supportedLocales = a_params.supportedLocales;
    if (supportedLocales.hasValue) {
        AddLocales(result, supportedLocales.value);
    }
    const auto& categories = a_params.categories;
    if (categories.hasValue) {
        result.BeginArray(g_name1ae0c78);
        for (auto it = categories.value.begin(); it != categories.value.end(); ++it) {
            result.AddElement(it->text);
        }
        result.EndArray();
    }
    const auto& requiredDLC = a_params.requiredDLC;
    if (requiredDLC.hasValue) {
        result.BeginArray(g_name1af31e8);
        for (auto it = requiredDLC.value.begin(); it != requiredDLC.value.end(); ++it) {
            result.AddElement(it->Get());
        }
        result.EndArray();
    }
    const auto& requiredMods = a_params.requiredMods;
    if (requiredMods.hasValue) {
        result.BeginArray(g_name1af31f8);
        for (auto it = requiredMods.value.begin(); it != requiredMods.value.end(); ++it) {
            result.AddElement(it->Get());
        }
        result.EndArray();
    }
    result.EndObject();
}
