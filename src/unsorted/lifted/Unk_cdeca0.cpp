// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_cdeca0_Arg1 {
    u64 field_0;
    u8 field_8;
    u8 _9[0xf];
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u16 field_2c;
    u16 field_2e;
    u16 field_30;
    u16 field_32;
    u8 field_34;
    u8 field_35;
    u16 field_36;
    u16 field_38;
    u16 field_3a;
    u16 field_3c;
    u16 field_3e;
    u16 field_40;
    u8 _42[0x6];
    u8 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_2e, 0x2e);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_32, 0x32);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_35, 0x35);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_36, 0x36);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_3e, 0x3e);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg1, field_48, 0x48);
struct Unk_cdeca0_Arg2 {
    u32 field_0;
    u16 field_4;
    u8 field_6;
    u8 _7[0x1];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u32 field_10;
    u32 field_14;
    u8 _18[0x1d];
    u8 field_35;
    u16 field_36;
    u16 field_38;
    u16 field_3a;
    u16 field_3c;
    u16 field_3e;
    u16 field_40;
    u8 _42[0x9];
    u8 field_4b;
    u8 _4c[0x4];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg2, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg2, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg2, field_35, 0x35);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg2, field_36, 0x36);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg2, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg2, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg2, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg2, field_3e, 0x3e);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg2, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg2, field_4b, 0x4b);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Arg2, field_50, 0x50);
struct Unk_cdeca0_Self {
    u64 _0[0x53];
    u32 field_298;
    u8 field_29c;
    u8 _29d[0x3];
    u32 field_2a0;
    u8 _2a4[0x4];
    u32 field_2a8;
    u8 field_2ac;
};
PKMN_OFFSET_ASSERT(Unk_cdeca0_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Self, field_29c, 0x29c);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_cdeca0_Self, field_2ac, 0x2ac);

// 0x7100cdeca0
void Unk_cdeca0(void* a0, void* a1, void* a2) {
    Unk_cdeca0_Self* self = static_cast<Unk_cdeca0_Self*>(a0);
    Unk_cdeca0_Arg1* p1_ = static_cast<Unk_cdeca0_Arg1*>(a1);
    Unk_cdeca0_Arg2* p2_ = static_cast<Unk_cdeca0_Arg2*>(a2);
    p1_->field_28 = p2_->field_0;
    p1_->field_2c = p2_->field_4;
    p1_->field_2e = p2_->field_6;
    p1_->field_20 = static_cast<u64>(self->field_2a0);
    u32 v0 = p2_->field_8;
    u64 v1;
    switch (v0) {
        case 0:
            p1_->field_18 = 0x3ffffffff;
            p1_->field_35 = self->field_2a8 >> 2 & 2 | 1;
            break;
        case 2: {
            v1 = 0x1ffffffff;
            p1_->field_18 = v1;
            break;
        }
        case 1: {
            v1 = 0x2ffffffff;
            p1_->field_18 = v1;
            break;
        }
    }
    u32 v2 = p2_->field_10;
    u32 v4;
    switch (v2) {
        case 0:
            if (self->field_2ac & 0x20) {
                u32 v3 = self->field_298;
                v4 = v3 != 0 ? (v3 == 1 ? 0 : 0xff) : 1;
            } else {
                v4 = 0xff;
            }
            p1_->field_30 = v4;
            break;
        case 2: {
            v4 = 1;
            p1_->field_30 = v4;
            break;
        }
        case 1: {
            v4 = 0;
            p1_->field_30 = v4;
            break;
        }
    }
    u32 v6;
    if (!(self->field_2ac & 8)) {
        u16 v5 = p2_->field_c;
        v6 = v5;
    } else {
        u8 v7 = self->field_29c;
        v6 = v7;
    }
    p1_->field_32 = v6;
    u32 v8 = p2_->field_14;
    if (v8 <= 3) {
        p1_->field_34 = v8 - 1;
    }
    p1_->field_48 = p2_->field_35;
    p1_->field_36 = p2_->field_36;
    p1_->field_38 = p2_->field_38;
    p1_->field_3a = p2_->field_3a;
    p1_->field_3c = p2_->field_3c;
    p1_->field_3e = p2_->field_3e;
    p1_->field_40 = p2_->field_40;
    if (p2_->field_4b == 0) {
        return;
    }
    p1_->field_8 = 1;
    p1_->field_0 = p2_->field_50;
}
