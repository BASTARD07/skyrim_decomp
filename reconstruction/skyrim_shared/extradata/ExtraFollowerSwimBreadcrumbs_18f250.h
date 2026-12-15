// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraFollowerSwimBreadcrumbs, ExtraFollowerSwimBreadcrumbs::~ExtraFollowerSwimBreadcrumbs, ::leaderState, ::leaderLocation, ::leaderNavMeshID, ::pad24, ::crumbs, ExtraFollowerSwimBreadcrumb, ExtraFollowerSwimBreadcrumb::startLocation, ExtraFollowerSwimBreadcrumb::startNavMeshID, ExtraFollowerSwimBreadcrumb::endLocation, ExtraFollowerSwimBreadcrumb::endNavMeshID, ExtraFollowerSwimBreadcrumb::enteringWater, ExtraFollowerSwimBreadcrumb::pad21, ExtraFollowerSwimBreadcrumb::pad22: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData, BSExtraData::next, BSSimpleList, BSSimpleList::Node, ::item, ::next, BSSimpleList::_listHead, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList::~BSSimpleList: GUESS(low); called out of line in the listing
#pragma once

#include <cstdint>
#include <cstddef>

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};

template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        T item;      // 00
        Node* next;  // 08
    };

    ~BSSimpleList();  // out of line

    Node _listHead;  // 00
};

struct ExtraFollowerSwimBreadcrumb
{
    NiPoint3 startLocation;       // 00
    std::uint32_t startNavMeshID;  // 0C
    NiPoint3 endLocation;         // 10
    std::uint32_t endNavMeshID;    // 1C
    bool enteringWater;           // 20
    std::uint8_t pad21;           // 21
    std::uint16_t pad22;          // 22
};
static_assert(sizeof(ExtraFollowerSwimBreadcrumb) == 0x24, "ExtraFollowerSwimBreadcrumb size");

class ExtraFollowerSwimBreadcrumbs : public BSExtraData
{
public:
    ExtraFollowerSwimBreadcrumbs();
    // The list owns its breadcrumbs.
    ~ExtraFollowerSwimBreadcrumbs() override
    {
        for (auto* node = &crumbs._listHead; node; node = node->next) {
            delete node->item;
        }
    }

    std::uint32_t leaderState;                          // 10
    NiPoint3 leaderLocation;                            // 14
    std::uint32_t leaderNavMeshID;                      // 20
    std::uint32_t pad24;                                // 24
    BSSimpleList<ExtraFollowerSwimBreadcrumb*> crumbs;  // 28
};
static_assert(sizeof(ExtraFollowerSwimBreadcrumbs) == 0x38, "ExtraFollowerSwimBreadcrumbs size");
