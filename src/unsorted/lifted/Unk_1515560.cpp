// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1515560_Self {
    u64 _0[0x56];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1515560_Self, field_2b0, 0x2b0);
bool Unk_14ab2b0(u64, u64);

// 0x7101515560
bool Unk_1515560(void* a0) {
    Unk_1515560_Self* self = static_cast<Unk_1515560_Self*>(a0);
    u64 l0;
    u64 l1;
    u64 v0;
    u64 v1;
label0:;
    l0 = 0x4bc43839a44ff688;
    v0 = self->field_2b0;
    if (v0 != 0) {
    label1:;
        if (Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) {
        label2:;
            v1 = self->field_2b0;
            l1 = 0x2046ddf23e2b8d2d;
            if (v1 == 0 || Unk_14ab2b0(v1, reinterpret_cast<u64>(&l1))) {
            label3:;
                return true;
            }
        }
    label4:;
        return false;
    }
label5:;
    l1 = 0x2046ddf23e2b8d2d;
    return true;
}
