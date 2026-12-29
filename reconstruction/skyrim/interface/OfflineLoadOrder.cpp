// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15df6a0 OfflineLoadOrder::UpdateHints
// 0x15df9a0 FocusList
// 0x15df780 OfflineLoadOrder::ListDown
// 0x15df7d0 OfflineLoadOrder::ListUp
// 0x15df820 OfflineLoadOrder::StepDown
// 0x15df890 OfflineLoadOrder::StepUp
// 0x15dfa10 OfflineLoadOrder::HoldDown
// 0x15dfa80 OfflineLoadOrder::HoldUp
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15df6a0 ?UpdateHints@OfflineLoadOrder@@QEAAXXZ
// CI hash: 0x15df9a0 ?FocusList@@YAXPEAVOfflineLoadOrder@@@Z
// CI hash: 0x15df780 ?ListDown@OfflineLoadOrder@@QEAAXXZ
// CI hash: 0x15df7d0 ?ListUp@OfflineLoadOrder@@QEAAXXZ
// CI hash: 0x15df820 ?StepDown@OfflineLoadOrder@@QEAAXXZ
// CI hash: 0x15df890 ?StepUp@OfflineLoadOrder@@QEAAXXZ
// CI hash: 0x15dfa10 ?HoldDown@OfflineLoadOrder@@QEAAXXZ
// CI hash: 0x15dfa80 ?HoldUp@OfflineLoadOrder@@QEAAXXZ
#include "OfflineLoadOrder.h"

#include "HostValue.h"

// Shows the hints that fit the marked line. The first line cannot be changed.
void OfflineLoadOrder::UpdateHints()
{
    LoadOrderEntry* entry = list->Entry(list->selected);
    if (entry) {
        if (list->selected != 0) {
            bar->SetHintText(UI_bottomBar::kHint_3, Localize(!entry->content->unkE1 ? "EnableMod" : "DisableMod"));
            bar->ShowHint(UI_bottomBar::kHint_2);
            bar->ShowHint(UI_bottomBar::kHint_0);
            bar->ShowHint(UI_bottomBar::kHint_3);
        } else {
            bar->HideHint(UI_bottomBar::kHint_2);
            bar->HideHint(UI_bottomBar::kHint_0);
            bar->HideHint(UI_bottomBar::kHint_3);
        }
        bar->sizer->Layout();
    }
}

// Gives the focus back to the list when the description has it.
// guess: a function of this file alone; all its other callers are functions of this page, as far as they are known.
// NOTE: the marked line is used without a null test, as in the original.
static void FocusList(OfflineLoadOrder* a_page)
{
    if (a_page->focus == OfflineLoadOrder::kFocus_Description) {
        a_page->focus = OfflineLoadOrder::kFocus_List;
        a_page->list->Entry(a_page->list->selected)->selected = true;
        a_page->description->SetFocus(false);
    }
}

// Goes to the next line, or moves the marked line there, whatever had the focus.
void OfflineLoadOrder::ListDown()
{
    focus = kFocus_List;
    if (isMoving) {
        // NOTE: original calls this although the focus was just set, so it changes nothing here
        FocusList(this);
        list->MoveDown();
    } else {
        list->SelectNext();
        UpdateHints();
    }
}

// Goes to the previous line, or moves the marked line there, whatever had the focus.
void OfflineLoadOrder::ListUp()
{
    focus = kFocus_List;
    if (isMoving) {
        // NOTE: original calls this although the focus was just set, so it changes nothing here
        FocusList(this);
        list->MoveUp();
    } else {
        list->SelectPrevious();
        UpdateHints();
    }
}

// Scrolls the description if it has the focus; otherwise works on the list.
void OfflineLoadOrder::StepDown()
{
    if (focus == kFocus_Description) {
        description->ScrollDown();
    } else if (isMoving) {
        // NOTE: original calls this although the description has not the focus here, so it changes nothing
        FocusList(this);
        list->MoveDown();
    } else if (focus == kFocus_List) {
        list->SelectNext();
        UpdateHints();
    }
}

// Scrolls the description if it has the focus; otherwise works on the list.
void OfflineLoadOrder::StepUp()
{
    if (focus == kFocus_Description) {
        description->ScrollUp();
    } else if (isMoving) {
        // NOTE: original calls this although the description has not the focus here, so it changes nothing
        FocusList(this);
        list->MoveUp();
    } else if (focus == kFocus_List) {
        list->SelectPrevious();
        UpdateHints();
    }
}

// Moves the marked line if the list is moving; otherwise goes on in the part that has the focus. guess: used while the direction is held.
void OfflineLoadOrder::HoldDown()
{
    if (isMoving) {
        FocusList(this);
        list->MoveDown();
    } else if (focus == kFocus_List) {
        list->SelectNext();
        UpdateHints();
    } else if (focus == kFocus_Description) {
        description->ScrollOn();
    }
}

// The same towards the previous line.
void OfflineLoadOrder::HoldUp()
{
    if (isMoving) {
        FocusList(this);
        list->MoveUp();
    } else if (focus == kFocus_List) {
        list->SelectPrevious();
        UpdateHints();
    } else if (focus == kFocus_Description) {
        description->ScrollBack();
    }
}
