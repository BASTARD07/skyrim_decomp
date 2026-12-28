// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Value_a7b1d0.h, labelled there; the pinned image listing; the sibling momusdigital/f4_decomp@ac7151ed for resemblance only, its file was not opened while drafting).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: the destructor of a comment, in the header, is adapted from JsonCpp src/lib_json/json_value.cpp; the rest is original, from the pinned image listing.
// 0xa7e020 Json::Value::CommentInfo::`vector deleting destructor'
// CI hash: 0xa7e020 ??_ECommentInfo@Value@Json@@QEAAPEAXI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141480000_a_o2.cpp:506 resembles CommentInfo::~CommentInfo (named by the origin check after drafting, not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: Json::Value::CommentInfo::~CommentInfo from open-source-parsers/jsoncpp@9cb88d2c src/lib_json/json_value.cpp (MIT), in the header
#include "Value_a7e020.h"

namespace Json {
// Emission helper, not compared: deleting a value makes the compiler write the compared function.
void deleteValue(Value* value) {
  delete value;
}
}  // namespace Json
