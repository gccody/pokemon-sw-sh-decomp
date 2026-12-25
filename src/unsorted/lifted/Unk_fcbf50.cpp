// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fcbf50_Self_10;
struct Unk_fcbf50_Self {
    u64 _0[0x2];
    Unk_fcbf50_Self_10* field_10;
    u8 _18[0x30];
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_fcbf50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fcbf50_Self, field_48, 0x48);
struct Unk_fcbf50_Self_10 {
    u32 _0[0x15];
    u8 field_54;
    u8 _55[0x63];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fcbf50_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_fcbf50_Self_10, field_b8, 0xb8);
struct Unk_fcbff0_Self_70;
struct Unk_fcbff0_Self_70 {
    u32 _0[0x15];
    u8 field_54;
    u8 _55[0x83];
    u8 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_fcbff0_Self_70, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_fcbff0_Self_70, field_d8, 0xd8);
struct Unk_fcc070_Self_10;
struct Unk_fcc070_Self_10 {
    u32 _0[0x15];
    u8 field_54;
    u8 _55[0x83];
    u8 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_fcc070_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_fcc070_Self_10, field_d8, 0xd8);
u64 Unk_fce890(void*, u32, void*);

// 0x7100fcbf50
u64 Unk_fcbf50(void* a0) {
    Unk_fcbf50_Self* self = static_cast<Unk_fcbf50_Self*>(a0);
    void* p0;
    Unk_fcbf50_Self_10* p1;
    u8 v0;
    u64 v1;
    u64 v2;
    u64 v3;
    u64 r0;
    u64 v4;
label0:;
    p0 = self->field_48;
    if (p0 != nullptr) {
    label1:;
        p1 = self->field_10;
        v0 = p1->field_54;
        v1 = v0 == 2 ? 4 : 2;
        Unk_fce890(p0, 0, p1->field_b8);
        v2 = 1;
        v3 = 0xdc;
        for (;;) {
        label2:;
            r0 = Unk_fce890(self->field_48, static_cast<u32>(v2),
                            reinterpret_cast<u8*>(self->field_10) + v3);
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
