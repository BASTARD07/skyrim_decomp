// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, here and through unmapped/support/Reader.h, labelled there; the pinned image listing).
// Code origin: instantiation of the inline NodeStack::push declared in Reader.h.
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xa89100 Json::NodeStack::push
// CI hash: 0xa89100 ?push@NodeStack@Json@@QEAAX$$QEAPEAVValue@2@@Z
// 0xa89100 Json::NodeStack::push
// CI hash: 0xa89100 ?push@NodeStack@Json@@QEAAX$$QEAPEAVValue@2@@Z
// Adapted bodies: none
#include "NodeStack_a89100.h"

namespace Json {
// Pushes a value pointer onto the parser node stack.
void PushNodeStack(NodeStack& a_stack, Value* a_value) {
    a_stack.push(std::move(a_value));
}
}  // namespace Json
