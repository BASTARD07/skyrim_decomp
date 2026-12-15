// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMesh, NavMesh::~NavMesh, TESChildCell, TESChildCell::~TESChildCell, BSNavmesh, BSNavmesh::~BSNavmesh, BSNavmesh::unk110, BaseFormComponent, BaseFormComponent::~BaseFormComponent, TESForm, TESForm::~TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08, BSNavmesh::unk08, NavMeshInfo110, NavMeshInfo110::Release: GUESS(low); the call the destructor makes on the object at 0x110 with a false flag is read from the listing, its type and purpose are not known
#pragma once

#include <cstdint>
#include <cstddef>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // out of line

    std::uint8_t unk08[0x18];  // 08
};

class TESChildCell
{
public:
    virtual ~TESChildCell() {}
};

class NavMeshInfo110
{
public:
    void Release(bool a_flag);
};

class BSNavmesh
{
public:
    virtual ~BSNavmesh();  // out of line

    std::uint8_t unk08[0x108];  // 08
    NavMeshInfo110* unk110;     // 110
};
static_assert(sizeof(BSNavmesh) == 0x118, "BSNavmesh size");

class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
public:
    ~NavMesh() override;
};
static_assert(sizeof(NavMesh) == 0x140, "NavMesh size");
