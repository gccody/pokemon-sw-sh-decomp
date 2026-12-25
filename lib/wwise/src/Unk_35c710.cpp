// Scope: common
#include <types.h>
#include "wwise/src/Unk_237ff98.h"
struct Unk_3a52d0_Self;
void Unk_3a52d0(Unk_3a52d0_Self* self, u32 a1, f32 a3, f32 a2);
extern const u32 Unk_1b1d654[];
struct Unk_35c710_Self {
    u8 _0[8];
    Unk_237ff98* field_8;
    u64 field_10;
    f32 field_18;
    bool field_1c;
};
// 0x710035c710
void Unk_35c710(Unk_35c710_Self* self, u64 a1, f32 a2, u32 a3) {
    f32 before = self->field_8->Unk_352da0(a1);
    self->field_18 = a2;
    f32 after = self->field_8->Unk_352da0(a1);
    f32 change = after - before;
    if (a3 & 1) {
        if (self->field_1c)
            self->field_18 = 0.0f;
        self->field_8->Unk_355640();
        self->field_10 = 0;
        self->field_1c = false;
    }
    if (change != 0.0f)
        Unk_3a52d0(reinterpret_cast<Unk_3a52d0_Self*>(reinterpret_cast<u8*>(self->field_8) + 0x150), Unk_1b1d654[a1], after, change);
}
