// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, GFxEditTextCharacter, GFxEditTextCharacter::OnEditorChanged, EditTextBase, EditTextListener, TextEditor, StoreTextVariable, NotifyChanged, editor, editorBody, baseBody: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    // 08
    // volatile: CommonLibSSE-NG (labelled above) declares this count volatile in GRefCountImplCore
    volatile std::uint32_t refCount;
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

// guess: the reference-counted editor that reports a change of the text.
class TextEditor : public GRefCountImplCore
{
public:
    std::uint64_t editorBody[0x10];
};
static_assert(sizeof(TextEditor) == 0x90, "TextEditor size");

// The character's primary base; only its size matters here.
class EditTextBase
{
public:
    virtual ~EditTextBase();

    std::uint8_t baseBody[0x178];
};
static_assert(sizeof(EditTextBase) == 0x180, "primary base size");

// Notification interface the edit text character implements for its text.
class EditTextListener
{
public:
    virtual void OnEditorChanged(TextEditor& editor);
};

class GFxEditTextCharacter : public EditTextBase, public EditTextListener
{
public:
    void OnEditorChanged(TextEditor& editor) override;

    // Writes the text to the script variable bound to the field.
    void StoreTextVariable();
    // Tells the script listeners that the text changed.
    void NotifyChanged();
};
