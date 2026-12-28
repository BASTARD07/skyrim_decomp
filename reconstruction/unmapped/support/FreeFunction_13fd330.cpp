// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing; adapted are only the text classes in FreeFunction_13fd330.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13fd330 ConvertBundleBase_13fd330
// CI hash: 0x13fd330 ?ConvertBundleBase_13fd330@@YAXPEAXPEAVBundle_13fd240@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// 0x13fde80 ConvertCollectionBase_13fde80
// CI hash: 0x13fde80 ?ConvertCollectionBase_13fde80@@YAXPEAXPEAVCollection_13fddc0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// 0x13fe9a0 ConvertContentBase_13fe9a0
// CI hash: 0x13fe9a0 ?ConvertContentBase_13fe9a0@@YAXPEAXPEAVContent_13fe850@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// ReadOptionalTime, ReadObject: GUESS(low) STANDIN; a guess that the original has such helpers
// Adapted bodies: the text classes in FreeFunction_13fd330.h, from bnet::impl::FixedString (reconstruction/unmapped/support/FixedString_1349f30.h).
#include "FreeFunction_13fd330.h"

// Reads a time that may be missing; a_out stays as it is then.
inline void ReadOptionalTime(JsonReader* a_reader, const char* a_key, OptionalField<std::int64_t>* a_out)
{
    std::int64_t time = 0;
    if (ReadTime_1447fc0(a_reader, a_key, &time, true, true)) {
        *a_out = time;
    }
}

// Passes the object at a_key on to a_convert if there is one.
template <class T>
inline void ReadObject(const JsonReader13ecab0& a_reader, const char* a_key, void (*a_convert)(void*, T*, JsonErrorState*, JsonErrorText*), T* a_out)
{
    void* object;
    if (FindJson_13e6bd0(a_reader.doc, a_key, &object) == 0) {
        a_convert(object, a_out, a_reader.errState, a_reader.errBuf);
    }
}

// Reads what a bundle holds apart from its pictures and videos. Stops at the first field that has to be there and cannot be read.
void ConvertBundleBase_13fd330(void* a_json, Bundle_13fd240* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    BundleLayout_13fd240* value = reinterpret_cast<BundleLayout_13fd240*>(a_value);
    JsonReader13ecab0 lists(Text_1b0fd38, a_json, a_state, a_message);
    JsonReader13ecab0 bools(Text_1b0fd38, a_json, a_state, a_message);
    JsonReader13ecab0 enums(Text_1b0fd38, a_json, a_state, a_message);
    JsonReader13ecab0 times(Text_1b0fd38, a_json, a_state, a_message);
    JsonReader13ecab0 objects(Text_1b0fd38, a_json, a_state, a_message);
    JsonReader13ecab0 numbers(Text_1b0fd38, a_json, a_state, a_message);
    JsonReader13ecab0 texts(Text_1b0fd38, a_json, a_state, a_message);
    JsonReader13ecab0 items(Text_1b0fd38, a_json, a_state, a_message);
    JsonReader13ecab0 single(Text_1b0fd38, a_json, a_state, a_message);
    a_state->code = 0;
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1aed5f8, &value->contentID, false, false)) {
        return;
    }
    Text13fd330<0x10> locale;
    {
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1af31c0, &json) == 0) {
            JsonDecode_13efa30(json.Get(), &locale);
            value->defaultLocale = ParseLanguage_1301ba0(locale.data());
        }
    }
    if (!ReadLocales_13e9750(&lists, Text_1af31d0, &ConvertLanguage_1400380, &value->supportedLocales, false, false)) {
        return;
    }
    if (!ReadText_13ede40(&texts, Text_1aed590, &value->product, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13eeae0(&texts, Text_18eecdc, &value->title, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13edc60(&texts, Text_18f48f0, &value->description, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13edc60(&texts, Text_1af2cf8, &value->overview, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13eeae0(&texts, Text_1aed608, &value->contentType, false, false)) {
        return;
    }
    {
        Text13fd330<0x3E8> text;
        if (FindText_13e7030(a_json, Text_1af2ce8, &text) == 0) {
            SetText_13fbe90(&value->customData, text.data());
        }
    }
    if (!JsonFieldExtractors1::Wrap13ee900(&texts, Text_1af8240, &value->authorDisplayName, false, false)) {
        return;
    }
    ReadUnsigned_14488d0(&numbers, Text_1af9588, &value->authorPrice, true);
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1aed630, &value->authorBuid, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1b0f6d8, &value->updatedBuid, false, false)) {
        return;
    }
    {
        Text13fd330<0x28> text;
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1b0f6e8, &json) == 0) {
            DecodeText_13bf730(json.Get(), &text);
            AssignText_13e7bc0(&value->publishedBuid, std::move(text));
        }
    }
    {
        Text13fd330<0x28> text;
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1b0f6f8, &json) == 0) {
            DecodeText_13bf730(json.Get(), &text);
            AssignText_13e7bc0(&value->deletedBuid, std::move(text));
        }
    }
    if (!ReadTime_1447fc0(&times, Text_1b0f708, &value->createTime, false, false)) {
        return;
    }
    if (!ReadTime_1447fc0(&times, Text_1b0f710, &value->updateTime, false, false)) {
        return;
    }
    ReadOptionalTime(&times, Text_1b0f718, &value->publishTime);
    ReadOptionalTime(&times, Text_1b0f720, &value->deleteTime);
    if (!ReadBool_1447b10(&bools, Text_1b0f728, &value->achievementFriendly, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f740, &value->deleted, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f748, &value->moderated, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f758, &value->published, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f778, &value->isAuthor, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f788, &value->editable, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0b010, &value->marketplace, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1af81d8, &value->reviewRevision, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f7d0, &value->bookmarked, false, false)) {
        return;
    }
    ReadBool_1447b10(&bools, Text_1b0f798, &value->userReported, true, false);
    ReadBool_1447b10(&bools, Text_1b0f7a8, &value->authorVerified, true, false);
    if (a_state->code != 0) {
        return;
    }
    ReadBool_1447b10(&bools, Text_1b0f7b8, &value->authorOfficial, true, false);
    if (a_state->code != 0) {
        return;
    }
    if (!ReadHardwarePlatforms_13e9450(&lists, Text_1af2d08, &ConvertHardwarePlatforms_1400330, &value->body.hardwarePlatforms, false, false)) {
        return;
    }
    if (!ReadCategories_13e82a0(&lists, Text_1ae0c78, &ConvertCategory_13fdc60, &value->body.categories, false, false)) {
        return;
    }
    if (!ReadDLC_13e8590(&lists, Text_1af31e8, &ConvertDLC_1401520, &value->body.requiredDLC, false, false)) {
        return;
    }
    if (!ReadMods_13e7cb0(&lists, Text_1af31f8, &ConvertMod_1401570, &value->body.requiredMods, false, false)) {
        return;
    }
    if (!ReadMediaItem_13ec770(&objects, Text_1b0f7e0, &ConvertMediaItem_1400a60, &value->body.previewImage, false, false)) {
        return;
    }
    if (!Function13ed0b0(&enums, Text_1b0f7f0, &ParseModerationText_1400fb0, &value->body.moderationState, false)) {
        return;
    }
    Function13ed4a0(&enums, Text_1af60f0, &ParseStatusText_1401aa0, &value->body.status, true);
    JsonFieldExtractors1::Wrap13ef3c0(&texts, Text_1b0f808, &value->body.errorInfo, true, true);
    if (!ReadCatalog_13e8880(&lists, Text_1b0f818, &ConvertCatalog_1400770, &value->body.catalogInfo, false, false)) {
        return;
    }
    ReadObject(single, Text_1b0f828, &ReadStats_14016b0, &value->body.stats);
    if (a_state->code != 0) {
        return;
    }
    if (!ReadItems_13e7fa0(&items, Text_1b0fd50, &value->bundleItems, false, false)) {
        return;
    }
    ReadUnsigned_14488d0(&numbers, Text_1b0fd60, &value->bundleDiscount, false);
}

// Reads what a collection holds apart from its entries. Stops at the first field that has to be there and cannot be read; an error in
// the categories, the lists of versions or the moderation state does not stop it.
void ConvertCollectionBase_13fde80(void* a_json, Collection_13fddc0* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    CollectionLayout_13fde80* value = reinterpret_cast<CollectionLayout_13fde80*>(a_value);
    JsonReader13ecab0 lists(Text_1b0f918, a_json, a_state, a_message);
    JsonReader13ecab0 bools(Text_1b0f918, a_json, a_state, a_message);
    JsonReader13ecab0 enums(Text_1b0f918, a_json, a_state, a_message);
    JsonReader13ecab0 times(Text_1b0f918, a_json, a_state, a_message);
    JsonReader13ecab0 objects(Text_1b0f918, a_json, a_state, a_message);
    JsonReader13ecab0 texts(Text_1b0f918, a_json, a_state, a_message);
    a_state->code = 0;
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1aed688, &value->collectionID, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13eeae0(&texts, Text_18eecdc, &value->title, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13edc60(&texts, Text_18f48f0, &value->description, false, false)) {
        return;
    }
    if (!ReadText_13ede40(&texts, Text_1aed590, &value->product, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13edc60(&texts, Text_1af2cf8, &value->overview, false, false)) {
        return;
    }
    {
        Text13fd330<0x3E8> text;
        if (FindText_13e7030(a_json, Text_1af2ce8, &text) == 0) {
            SetText_13fbe90(&value->customData, text.data());
        }
    }
    Text13fd330<0x10> languageName;
    {
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1a398c0, &json) == 0) {
            JsonDecode_13efa30(json.Get(), &languageName);
            value->language = ParseLanguage_1301ba0(languageName.data());
        }
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f740, &value->deleted, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f748, &value->moderated, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_18f4878, &value->subscribed, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f7d0, &value->bookmarked, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1af9298, &value->beta, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1af92a0, &value->maintenance, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f758, &value->published, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f778, &value->isAuthor, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f788, &value->editable, false, false)) {
        return;
    }
    ReadBool_1447b10(&bools, Text_1b0f7a8, &value->authorVerified, true, false);
    ReadBool_1447b10(&bools, Text_1b0f7b8, &value->authorOfficial, true, false);
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1aed630, &value->authorBuid, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13ee900(&texts, Text_1af8240, &value->authorDisplayName, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1b0f6d8, &value->updatedBuid, false, false)) {
        return;
    }
    {
        Text13fd330<0x28> text;
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1b0f6e8, &json) == 0) {
            DecodeText_13bf730(json.Get(), &text);
            AssignText_13e7bc0(&value->publishedBuid, std::move(text));
        }
    }
    {
        Text13fd330<0x28> text;
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1b0f6f8, &json) == 0) {
            DecodeText_13bf730(json.Get(), &text);
            AssignText_13e7bc0(&value->deletedBuid, std::move(text));
        }
    }
    if (!ReadTime_1447fc0(&times, Text_1b0f708, &value->createTime, false, false)) {
        return;
    }
    if (!ReadTime_1447fc0(&times, Text_1b0f710, &value->updateTime, false, false)) {
        return;
    }
    ReadOptionalTime(&times, Text_1b0f718, &value->publishTime);
    ReadOptionalTime(&times, Text_1b0f720, &value->deleteTime);
    ReadCategories_13e82a0(&lists, Text_1ae0c78, &ConvertCategory_13fdc60, &value->categories, true, false);
    if (!ReadHardwarePlatforms_13e9450(&lists, Text_1af2d08, &ConvertHardwarePlatforms_1400330, &value->hardwarePlatforms, false, false)) {
        return;
    }
    if (!ReadMediaItem_13ec770(&objects, Text_1b0f7e0, &ConvertMediaItem_1400a60, &value->previewImage, false, false)) {
        return;
    }
    ReadContentVersions_13eb270(&lists, Text_1af2d20, &ConvertContentVersion_13ff420, &value->contentVersions, false, false);
    ReadContentVersions_13eb270(&lists, Text_1b0f930, &ConvertContentVersion_13ff420, &value->draftContentVersions, false, false);
    Function13ed0b0(&enums, Text_1b0f7f0, &ParseModerationText_1400fb0, &value->moderationState, false);
}

// Reads what a content holds apart from its pictures, videos, files and release notes. Stops at the first field that has to be there and
// cannot be read.
void ConvertContentBase_13fe9a0(void* a_json, Content_13fe850* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    ContentLayout_13fe850* value = reinterpret_cast<ContentLayout_13fe850*>(a_value);
    JsonReader13ecab0 lists(Text_1b0f6c0, a_json, a_state, a_message);
    JsonReader13ecab0 bools(Text_1b0f6c0, a_json, a_state, a_message);
    JsonReader13ecab0 enums(Text_1b0f6c0, a_json, a_state, a_message);
    JsonReader13ecab0 times(Text_1b0f6c0, a_json, a_state, a_message);
    JsonReader13ecab0 objects(Text_1b0f6c0, a_json, a_state, a_message);
    JsonReader13ecab0 numbers(Text_1b0f6c0, a_json, a_state, a_message);
    JsonReader13ecab0 texts(Text_1b0f6c0, a_json, a_state, a_message);
    JsonReader13ecab0 ids(Text_1b0f6c0, a_json, a_state, a_message);
    JsonReader13ecab0 single(Text_1b0f6c0, a_json, a_state, a_message);
    a_state->code = 0;
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1aed5f8, &value->contentID, false, false)) {
        return;
    }
    Text13fd330<0x10> locale;
    {
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1af31c0, &json) == 0) {
            JsonDecode_13efa30(json.Get(), &locale);
            value->defaultLocale = ParseLanguage_1301ba0(locale.data());
        }
    }
    if (!ReadLocales_13e9750(&lists, Text_1af31d0, &ConvertLanguage_1400380, &value->supportedLocales, false, false)) {
        return;
    }
    if (!ReadText_13ede40(&texts, Text_1aed590, &value->product, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13eeae0(&texts, Text_18eecdc, &value->title, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13edc60(&texts, Text_18f48f0, &value->description, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13edc60(&texts, Text_1af2cf8, &value->overview, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13eeae0(&texts, Text_1aed608, &value->contentType, false, false)) {
        return;
    }
    {
        Text13fd330<0x3E8> text;
        if (FindText_13e7030(a_json, Text_1af2ce8, &text) == 0) {
            SetText_13fbe90(&value->customData, text.data());
        }
    }
    if (!JsonFieldExtractors1::Wrap13ee900(&texts, Text_1af8240, &value->authorDisplayName, false, false)) {
        return;
    }
    ReadUnsigned_14488d0(&numbers, Text_1af9588, &value->authorPrice, true);
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1aed630, &value->authorBuid, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1b0f6d8, &value->updatedBuid, false, false)) {
        return;
    }
    {
        Text13fd330<0x28> text;
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1b0f6e8, &json) == 0) {
            DecodeText_13bf730(json.Get(), &text);
            AssignText_13e7bc0(&value->publishedBuid, std::move(text));
        }
    }
    {
        Text13fd330<0x28> text;
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1b0f6f8, &json) == 0) {
            DecodeText_13bf730(json.Get(), &text);
            AssignText_13e7bc0(&value->deletedBuid, std::move(text));
        }
    }
    if (!ReadTime_1447fc0(&times, Text_1b0f708, &value->createTime, false, false)) {
        return;
    }
    if (!ReadTime_1447fc0(&times, Text_1b0f710, &value->updateTime, false, false)) {
        return;
    }
    ReadOptionalTime(&times, Text_1b0f718, &value->publishTime);
    ReadOptionalTime(&times, Text_1b0f720, &value->deleteTime);
    if (!ReadBool_1447b10(&bools, Text_1b0f728, &value->achievementFriendly, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1af9298, &value->beta, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f740, &value->deleted, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1af92a0, &value->maintenance, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f748, &value->moderated, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f758, &value->published, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f768, &value->restricted, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f778, &value->isAuthor, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f788, &value->editable, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0b010, &value->marketplace, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1af81d8, &value->reviewRevision, false, false)) {
        return;
    }
    ReadBool_1447b10(&bools, Text_1b0f798, &value->userReported, true, false);
    ReadBool_1447b10(&bools, Text_1b0f7a8, &value->authorVerified, true, false);
    if (a_state->code != 0) {
        return;
    }
    ReadBool_1447b10(&bools, Text_1b0f7b8, &value->authorOfficial, true, false);
    if (a_state->code != 0) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f7c8, &value->liked, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_18f4878, &value->subscribed, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f7d0, &value->bookmarked, false, false)) {
        return;
    }
    if (!ReadHardwarePlatforms_13e9450(&lists, Text_1af2d08, &ConvertHardwarePlatforms_1400330, &value->body.hardwarePlatforms, false, false)) {
        return;
    }
    if (!ReadCategories_13e82a0(&lists, Text_1ae0c78, &ConvertCategory_13fdc60, &value->body.categories, false, false)) {
        return;
    }
    if (!ReadDLC_13e8590(&lists, Text_1af31e8, &ConvertDLC_1401520, &value->body.requiredDLC, false, false)) {
        return;
    }
    if (!ReadMods_13e7cb0(&lists, Text_1af31f8, &ConvertMod_1401570, &value->body.requiredMods, false, false)) {
        return;
    }
    if (!ReadMediaItem_13ec770(&objects, Text_1b0f7e0, &ConvertMediaItem_1400a60, &value->body.previewImage, false, false)) {
        return;
    }
    if (!Function13ed0b0(&enums, Text_1b0f7f0, &ParseModerationText_1400fb0, &value->body.moderationState, false)) {
        return;
    }
    Function13ed4a0(&enums, Text_1af60f0, &ParseStatusText_1401aa0, &value->body.status, true);
    JsonFieldExtractors1::Wrap13ef3c0(&texts, Text_1b0f808, &value->body.errorInfo, true, true);
    if (!ReadCatalog_13e8880(&lists, Text_1b0f818, &ConvertCatalog_1400770, &value->body.catalogInfo, false, false)) {
        return;
    }
    ReadObject(single, Text_1b0f828, &ReadStats_14016b0, &value->body.stats);
    ReadUnsigned_1448b90(&ids, Text_1b0f830, &value->legacyContentID, true, false);
}
