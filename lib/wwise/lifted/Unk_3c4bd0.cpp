// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3c4bd0_Self_18;
struct Unk_3c4bd0_Self {
    u64 _0[0x3];
    Unk_3c4bd0_Self_18* field_18;
    u8 _20[0x8];
    u8 field_28;
    u8 _29[0x2];
    u8 field_2b;
    s32 field_2c;
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_3c4bd0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3c4bd0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3c4bd0_Self, field_2b, 0x2b);
PKMN_OFFSET_ASSERT(Unk_3c4bd0_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_3c4bd0_Self, field_30, 0x30);
struct Unk_3c4bd0_Self_18 {
    u64 _0[0x2];
    u64 field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3c4bd0_Self_18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c4bd0_Self_18, field_18, 0x18);
void Unk_3c4cc0(void*);
void Unk_3c4de0(void*, u64, void*);
extern u16 Unk_2382e78;

// 0x71003c4bd0
bool Unk_3c4bd0(void* a0, u32 a1, bool a2) {
    Unk_3c4bd0_Self* self = static_cast<Unk_3c4bd0_Self*>(a0);
    u8 v0;
    Unk_3c4bd0_Self_18* p0;
    u8 v1;
    u8 v2;
    u32 v3;
    s32 v4;
    u32 v5;
    Unk_3c4bd0_Self_18* p1;
    u32 v6;
    v0 = self->field_28;
    if ((v0 | 0x10) != 0x90) {
        return true;
    }
    p0 = self->field_18;
    if (p0 != nullptr && p0->field_10 != 0 && a2 & 1) {
        v1 = self->field_30;
        if (!(v1 & 2) && self->field_2c < Unk_2382e78) {
            if (v0 == 0x90) {
                v2 = self->field_2b;
                v3 = v2;
            } else {
                if (v0 != 0x80) {
                    label0:;
                    v4 = self->field_30 | 2;
                    self->field_30 = v4;
                    v5 = v4;
                    goto label1;
                }
                v3 = 0;
            }
            if (v3 == 0) {
                Unk_3c4cc0(self);
            }
            goto label0;
        }
        v5 = v1;
        label1:;
        if (!(v5 & 1)) {
            p1 = self->field_18;
            Unk_3c4de0(self, p1->field_10, p1->field_18);
            self->field_30 |= 1;
        }
    }
    v6 = self->field_2c - a1;
    self->field_2c = v6 & ~(static_cast<s32>(v6) >> 0x1f);
    return (6 & ~self->field_30) == 0;
}
