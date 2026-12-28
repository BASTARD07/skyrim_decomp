// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Value_a7b1d0.h, labelled there; the pinned image listing; the sibling momusdigital/f4_decomp@ac7151ed for resemblance only, its file was not opened while drafting).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: the destructor of a comment is adapted from JsonCpp src/lib_json/json_value.cpp; the rest is original, from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141480000_a_o2.cpp:506 resembles CommentInfo::~CommentInfo (named by the origin check after drafting, not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: Json::Value::CommentInfo::~CommentInfo from open-source-parsers/jsoncpp@9cb88d2c src/lib_json/json_value.cpp (MIT)
// Json, Value, CommentInfo, ~CommentInfo, comment_, releaseStringValue, value: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT); the classes and the release function are declared in unmapped/support/Value.h
// deleteValue: GUESS(low); our name
#pragma once

#include "Value.h"
#include "Value_a7b1d0.h"

namespace Json {
// Frees the text of a comment.
// The image has this body on its own too, at 0xa7c680, which the merged bscore/Unlocka7c680.h declares as Unlocka7c680::Functiona7c680.
inline Value::CommentInfo::~CommentInfo() {
  if (comment_) {
    releaseStringValue(comment_);
  }
}

// Deletes a value; its destructor deletes the array of comments, which is what the compared function does.
void deleteValue(Value* value);
}  // namespace Json
