// Scope: common
#include "Unk_d9fa10.h"

#include "../gflib3/Unk_Random128.h"

// 0x7100d9fa10
void Unk_d9fa10(void* a0) {
    Unk_d9fa10_Self* self = static_cast<Unk_d9fa10_Self*>(a0);
    Unk_cabb80(Unk_27d6178, 1, 0, 0.0f);
    Unk_d9fa10_SetB(self->field_1e0, self->field_1f0);
    Unk_d9fa10_SetA(self->field_1e0, self->field_200);
    for (s32 i = 0; i < self->field_214; ++i) {
        self->field_108[i]->field_238 = false;
        self->field_108[i]->vf54(self->field_280);
        self->field_168[i]->field_238 = false;
    }
    Unk_d9fa10_Show(self->field_1d8, self->field_210);
    for (s32 i = 0; i < self->field_214; ++i) {
        Unk_d9fa10_S1* p2 = Unk_d9fa10_At(self, i);
        u32 v4 = Unk_d9fa10_Number(self, i);
        Unk_d9fa10_S5* p5;
        if (p2->field_400 != nullptr) {
            void* p4 = p2->field_400->field_60;
            if (p4 != nullptr) {
                p5 = Unk_61a530<Unk_239ca40>(static_cast<Unk_239a498*>(p4))
                         ? reinterpret_cast<Unk_d9fa10_S5*>(reinterpret_cast<u64>(p4) - 0x50)
                         : nullptr;
            } else {
                p5 = nullptr;
            }
        } else {
            p5 = nullptr;
        }
        char name[0x20];
        snprintf(name, sizeof(name), "%s%02d", self->field_238, v4);
        s32 index = Unk_d9fa10_IndexOf(p5, name);
        if (index >= 0) {
            Unk_615c50(p5->field_360, index, false, 0);
        }
    }
}

// 0x7100d9fc20
// Passes one of the four numbers on, picked at random among those not picked yet.
void Unk_d9fc20(Unk_d9fa10_Self* self) {
    s32 index;
    if (self->field_230 == 0) {
        self->field_230 = 3;
        index = 0;
    } else {
        index = Unk_RandomUpTo(self->field_230);
    }
    const s32 picked = self->field_220[index];
    self->field_220[index] = self->field_220[self->field_230];
    self->field_220[self->field_230] = picked;
    --self->field_230;
    self->field_1d0->vf50(self->field_300, picked);
}
