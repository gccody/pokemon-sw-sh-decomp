// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fcbed0_Self_70;
struct Unk_fcbed0_Self {
    u64 _0[0xe];
    Unk_fcbed0_Self_70* field_70;
    u8 _78[0x30];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_fcbed0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_fcbed0_Self, field_a8, 0xa8);
struct Unk_fcbed0_Self_70 {
    u32 _0[0x15];
    u8 field_54;
    u8 _55[0x63];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fcbed0_Self_70, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_fcbed0_Self_70, field_b8, 0xb8);
u64 Unk_fce890(void*, u32, void*);

// 0x7100fcbed0
u64 Unk_fcbed0(void* a0) {
    Unk_fcbed0_Self* self = static_cast<Unk_fcbed0_Self*>(a0);
    void* p0;
    Unk_fcbed0_Self_70* p1;
    u8 v0;
    u64 v1;
    u64 v2;
    u64 v3;
    u64 r0;
    u64 v4;
label0:;
    p0 = self->field_a8;
    if (p0 != nullptr) {
    label1:;
        p1 = self->field_70;
        v0 = p1->field_54;
        v1 = v0 == 2 ? 4 : 2;
        Unk_fce890(p0, 0, p1->field_b8);
        v2 = 1;
        v3 = 0xdc;
        for (;;) {
        label2:;
            r0 = Unk_fce890(self->field_a8, static_cast<u32>(v2),
                            reinterpret_cast<u8*>(self->field_70) + v3);
            if (v2 + 1 >= v1) {
                break;
            }
        label3:;
            v2 = v2 + 1;
            v3 = v3 + 0x24;
        }
    label4:;
        v4 = r0;
    } else {
    label5:;
        v4 = 0;
    }
label6:;
    return v4;
}
