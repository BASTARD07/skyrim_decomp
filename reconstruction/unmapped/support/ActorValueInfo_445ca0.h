// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// ActorValueInfo, ActorValueInfo::InitializeAfterAllFormsAreReadFromFile_1403E3C40, TESForm: CRASHLOGGER_PDB(59818@2026.10.24)
// VisitedNodeSet, PerkTreeVisitorBase, PerkTreeLinkVisitor, PerkTreeDepthVisitor, PerkTreeNode, InitializeAfterAllFormsAreReadFromFile, SetFormFlag, IsInitialized, VisitLinks, VisitDepth, unk00, formFlags, unk14, unk20, visited, owner, minDepth, maxDepth, perkTree, maxTreeDepth: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueInfo;

struct VisitedNodeSet
{
    ~VisitedNodeSet();

    std::uint8_t unk00[0x28];  // 0x00
};
static_assert(sizeof(VisitedNodeSet) == 0x28, "VisitedNodeSet size");

struct PerkTreeVisitorBase
{
    PerkTreeVisitorBase();

    std::uint64_t unk00;     // 0x00
    VisitedNodeSet visited;  // 0x08
};
static_assert(offsetof(PerkTreeVisitorBase, visited) == 0x08, "visited offset");
static_assert(sizeof(PerkTreeVisitorBase) == 0x30, "PerkTreeVisitorBase size");

struct PerkTreeLinkVisitor : public PerkTreeVisitorBase
{
    explicit PerkTreeLinkVisitor(ActorValueInfo* a_owner)
        : owner(a_owner)
    {}

    ActorValueInfo* owner;  // 0x30
};
static_assert(offsetof(PerkTreeLinkVisitor, owner) == 0x30, "owner offset");
static_assert(sizeof(PerkTreeLinkVisitor) == 0x38, "PerkTreeLinkVisitor size");

struct PerkTreeDepthVisitor : public PerkTreeVisitorBase
{
    PerkTreeDepthVisitor()
        : minDepth(0xFFFF)
        , maxDepth(0xFFFF)
    {}

    std::uint32_t minDepth;  // 0x30
    std::uint32_t maxDepth;  // 0x34
};
static_assert(offsetof(PerkTreeDepthVisitor, minDepth) == 0x30, "minDepth offset");
static_assert(offsetof(PerkTreeDepthVisitor, maxDepth) == 0x34, "maxDepth offset");
static_assert(sizeof(PerkTreeDepthVisitor) == 0x38, "PerkTreeDepthVisitor size");

struct PerkTreeNode
{
    void VisitLinks(PerkTreeLinkVisitor* a_visitor);
    void VisitDepth(PerkTreeDepthVisitor* a_visitor);

    std::uint8_t unk00[0x58];  // 0x00
    ActorValueInfo* owner;     // 0x58
};
static_assert(offsetof(PerkTreeNode, owner) == 0x58, "owner offset");

class TESForm
{
public:
    void SetFormFlag(bool a_set);

    bool IsInitialized() const
    {
        return (formFlags >> 3) & 1;
    }

    std::uint8_t unk00[0x10];  // 0x00
    std::uint32_t formFlags;   // 0x10
    std::uint8_t unk14[0x0C];  // 0x14
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class ActorValueInfo : public TESForm
{
public:
    void InitializeAfterAllFormsAreReadFromFile();  // compared: 0x445ca0

    std::uint8_t unk20[0xF8];    // 0x020
    PerkTreeNode* perkTree;      // 0x118
    std::uint32_t maxTreeDepth;  // 0x120
};
static_assert(offsetof(ActorValueInfo, perkTree) == 0x118, "perkTree offset");
static_assert(offsetof(ActorValueInfo, maxTreeDepth) == 0x120, "maxTreeDepth offset");
