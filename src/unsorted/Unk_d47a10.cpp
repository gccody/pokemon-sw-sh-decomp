// Scope: common
// The animation parameter "Player_RunWalkRate" follows how fast the player goes
// (src/unsorted/Unk_d17c20.h).
#include "unsorted/Unk_d17c20.h"

bool Unk_cf2010(void* self);
extern u8 Unk_27dc3b0;

// 0x7100d47a10
void Unk_d47a10(Unk_d17c20_Self* self) {
    if (Unk_cf2010(self))
        return;
    f32 speed = self->Unk_Speed();
    f32 rate;
    if (self->vf51(&Unk_27dc3b0, 0)) {
        Unk_5cfaf0_Name name("fi_bushrun_blend_start");
        rate = speed < self->vf47(&name, 0.0f) ? 0.0f : 100.0f;
    } else {
        rate = Unk_Lerp(0.0f, 100.0f, speed - 1.0f);
    }
    if (Unk_23d19d8* found = Unk_FindMotion(self))
        Unk_SetParameter(found->field_c0->field_78, "Player_RunWalkRate", rate);
}
