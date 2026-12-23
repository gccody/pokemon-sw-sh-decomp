// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e6d8e0_Self_10;
struct Unk_e6d8e0_Self {
    u64 _0[0x2];
    Unk_e6d8e0_Self_10* field_10;
    u8 _18[0xc];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_e6d8e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e6d8e0_Self, field_24, 0x24);
struct Unk_e6d8e0_Self_10 {
    u64 _0[0x18];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_e6d8e0_Self_10, field_c0, 0xc0);
struct Unk_e6ec90_Self {
    u64 _0[0x4];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_e6ec90_Self, field_20, 0x20);
void Unk_e6d940(void*);
void Unk_e6ece0(void*);

// 0x7100e6d8e0
bool Unk_e6d8e0(void* a0) {
    Unk_e6d8e0_Self* self = static_cast<Unk_e6d8e0_Self*>(a0);
    u32 v0;
    u32 v1;
label0:;
    if (self->field_24 == 0) {
    label1:;
        Unk_e6d940(self);
        self->field_24 = 1;
        v0 = 1;
    } else {
    label2:;
        v0 = self->field_24;
    }
label3:;
    if (self->field_24 != 1) {
    label4:;
        v1 = v0;
    } else {
    label5:;
        if (self->field_10->field_c0 != 0) {
        label6:;
            self->field_24 = 2;
            v1 = 2;
        } else {
        label7:;
            v1 = 1;
        }
    }
label8:;
    return v1 == 2;
}

// 0x7100e6ec90
bool Unk_e6ec90(void* a0) {
    Unk_e6ec90_Self* self = static_cast<Unk_e6ec90_Self*>(a0);
    u32 v0;
    u32 v1;
label0:;
    if (self->field_20 == 0) {
    label1:;
        Unk_e6ece0(self);
        self->field_20 = 1;
        v0 = 1;
    } else {
    label2:;
        v0 = self->field_20;
    }
label3:;
    if (self->field_20 != 1) {
    label4:;
        v1 = v0;
    } else {
    label5:;
        self->field_20 = 2;
        v1 = 2;
    }
label6:;
    return v1 == 2;
}
