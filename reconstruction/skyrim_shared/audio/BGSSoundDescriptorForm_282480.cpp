// Source exposure: mixed (pinned image listing; task symbol map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x282480 BGSSoundDescriptorForm::Function282480
// Adapted bodies: none
#include "BGSSoundDescriptorForm_282480.h"

// Callees outside this unit; every target comes from the pack.
LookupView* sub_EEA7A0(ResView* a_view, const void* a_type);
AudioManager* sub_CC9610();
void sub_CC89C0(PlayParams* a_params, float a_x, float a_y, float a_z);
void sub_CC85D0(PlayParams* a_params);

extern void* g_unknown331DD58;

void BGSSoundDescriptorForm::Function282480(RefView* a_ref, ArgView* a_arg)
{
    if (!this) {
        return;
    }
    if (!a_ref || !a_arg) {
        return;
    }
    if (!a_ref->vtable->unknown380(a_ref)) {
        return;
    }
    ResView* view = a_ref->vtable->unknown380(a_ref);
    LookupView* lookup = sub_EEA7A0(view, &g_unknown331DD58);
    if (lookup && lookup->unknown5A > 0) {
        if (!(a_arg->unknownB9 & 1)) {
            return;
        }
    }
    const std::uint32_t formId = formID;
    PlayParams params;
    params.unknown00 = -1;
    params.unknown04 = 0;
    params.unknown08 = 0;
    sub_CC9610()->Play(&params, formId, 0x10);
    sub_CC89C0(&params, a_ref->unknown54, a_ref->unknown58, a_ref->unknown5C);
    sub_CC85D0(&params);
}
