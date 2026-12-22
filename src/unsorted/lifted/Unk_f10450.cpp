// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f10450_Self {
    u64 _0[0x56];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f10450_Self, field_2b0, 0x2b0);
bool Unk_14ab2b0(u64, u64);

// 0x7100f10450
bool Unk_f10450(void* a0) {
    Unk_f10450_Self* self = static_cast<Unk_f10450_Self*>(a0);
    u64 l0;
    u64 v0;
    u64 v1;
    u64 v2;
    u64 v3;
    u64 v4;
label0:;
    l0 = 0x87b70e51b082a953;
    v0 = self->field_2b0;
    if (v0 != 0) {
    label1:;
        if (!Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) {
        label2:;
            return true;
        }
    label3:;
        v1 = self->field_2b0;
        l0 = 0xf4d4c581bc2cd1c7;
        v2 = v1;
    } else {
    label4:;
        l0 = 0xf4d4c581bc2cd1c7;
        v2 = 0;
    }
label5:;
    if (v2 != 0) {
    label6:;
        if (!Unk_14ab2b0(v2, reinterpret_cast<u64>(&l0))) {
        label7:;
            return true;
        }
    label8:;
        v3 = self->field_2b0;
        l0 = 0xa971260b6d35975b;
        if (v3 != 0) {
        label9:;
            if (Unk_14ab2b0(v3, reinterpret_cast<u64>(&l0))) {
            label10:;
                v4 = self->field_2b0;
                l0 = 0xe7b7c6a875bf6a8;
                if (v4 != 0) {
                label11:;
                    return !Unk_14ab2b0(v4, reinterpret_cast<u64>(&l0));
                }
            label12:;
                return false;
            }
        label13:;
            return true;
        }
    } else {
    label14:;
        l0 = 0xa971260b6d35975b;
    }
label15:;
    l0 = 0xe7b7c6a875bf6a8;
    return false;
}
