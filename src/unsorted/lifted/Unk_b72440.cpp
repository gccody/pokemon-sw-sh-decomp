// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b72440_S0 {
    u32 field_0;
    u8 _4[0x3c];
};
PKMN_OFFSET_ASSERT(Unk_b72440_S0, field_0, 0x0);
struct Unk_b72440_Self {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_b72440_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b72440_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b72440_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b72440_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b72440_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b72440_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b72440_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b72440_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b72440_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b72440_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b72440_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b72440_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b72440_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b72440_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b72440_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b72440_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b72440_Self, field_80, 0x80);
struct Unk_b72440_S1 {
    u32 _0[0x1];
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_b72440_S1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_b72440_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b72440_S1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b72440_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b72440_S1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_b72440_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b72440_S1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_b72440_S1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b72440_S1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_b72440_S1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b72440_S1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_b72440_S1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b72440_S1, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_b72440_S1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b72440_S1, field_3c, 0x3c);
u64* Unk_b72950();
extern u8 Unk_1f23440 __attribute__((visibility("hidden")));

// 0x7100b72440
bool Unk_b72440(void* a0) {
    Unk_b72440_Self* self = static_cast<Unk_b72440_Self*>(a0);
    u64* r0;
    u8 v0;
    u64 v1;
    u32 v2;
    Unk_b72440_S1* p0;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    u32 v10;
    u32 v11;
    u32 v12;
    u32 v13;
    u32 v14;
    u32 v15;
    u32 v16;
    u32 v17;
label0:;
    r0 = Unk_b72950();
    v0 = self->field_0;
    if (static_cast<u64>(v0) <= 1) {
    label1:;
        v1 = *r0;
        v2 = reinterpret_cast<Unk_b72440_S0*>(&Unk_1f23440)[v0].field_0;
        if (v2 == 1) {
        label2:;
            if (self->field_8 == v1) {
            label3:;
                return false;
            }
        } else {
        label4:;
            if (v2 == 2 && self->field_8 != v1) {
            label5:;
                return false;
            }
        }
    label6:;
        p0 = &reinterpret_cast<Unk_b72440_S1*>(&Unk_1f23440)[v0];
        v3 = p0->field_4;
        if (v3 == 2) {
        label7:;
            if (self->field_10 != v1) {
            label8:;
                return false;
            }
        } else {
        label9:;
            if (v3 == 1 && self->field_10 == v1) {
            label10:;
                return false;
            }
        }
    label11:;
        v4 = p0->field_8;
        if (v4 == 1) {
        label12:;
            if (self->field_18 == v1) {
            label13:;
                return false;
            }
        } else {
        label14:;
            if (v4 == 2 && self->field_18 != v1) {
            label15:;
                return false;
            }
        }
    label16:;
        v5 = p0->field_c;
        if (v5 == 1) {
        label17:;
            if (self->field_20 == v1) {
            label18:;
                return false;
            }
        } else {
        label19:;
            if (v5 == 2 && self->field_20 != v1) {
            label20:;
                return false;
            }
        }
    label21:;
        v6 = p0->field_10;
        if (v6 == 1) {
        label22:;
            if (self->field_28 == v1) {
            label23:;
                return false;
            }
        } else {
        label24:;
            if (v6 == 2 && self->field_28 != v1) {
            label25:;
                return false;
            }
        }
    label26:;
        v7 = p0->field_14;
        if (v7 == 1) {
        label27:;
            if (self->field_30 == v1) {
            label28:;
                return false;
            }
        } else {
        label29:;
            if (v7 == 2 && self->field_30 != v1) {
            label30:;
                return false;
            }
        }
    label31:;
        v8 = p0->field_18;
        if (v8 == 1) {
        label32:;
            if (self->field_38 == v1) {
            label33:;
                return false;
            }
        } else {
        label34:;
            if (v8 == 2 && self->field_38 != v1) {
            label35:;
                return false;
            }
        }
    label36:;
        v9 = p0->field_1c;
        if (v9 == 1) {
        label37:;
            if (self->field_40 == v1) {
            label38:;
                return false;
            }
        } else {
        label39:;
            if (v9 == 2 && self->field_40 != v1) {
            label40:;
                return false;
            }
        }
    label41:;
        v10 = p0->field_20;
        if (v10 == 1) {
        label42:;
            if (self->field_48 == v1) {
            label43:;
                return false;
            }
        } else {
        label44:;
            if (v10 == 2 && self->field_48 != v1) {
            label45:;
                return false;
            }
        }
    label46:;
        v11 = p0->field_24;
        if (v11 == 1) {
        label47:;
            if (self->field_50 == v1) {
            label48:;
                return false;
            }
        } else {
        label49:;
            if (v11 == 2 && self->field_50 != v1) {
            label50:;
                return false;
            }
        }
    label51:;
        v12 = p0->field_28;
        if (v12 == 1) {
        label52:;
            if (self->field_58 == v1) {
            label53:;
                return false;
            }
        } else {
        label54:;
            if (v12 == 2 && self->field_58 != v1) {
            label55:;
                return false;
            }
        }
    label56:;
        v13 = p0->field_2c;
        if (v13 == 1) {
        label57:;
            if (self->field_60 == v1) {
            label58:;
                return false;
            }
        } else {
        label59:;
            if (v13 == 2 && self->field_60 != v1) {
            label60:;
                return false;
            }
        }
    label61:;
        v14 = p0->field_30;
        if (v14 == 1) {
        label62:;
            if (self->field_68 == v1) {
            label63:;
                return false;
            }
        } else {
        label64:;
            if (v14 == 2 && self->field_68 != v1) {
            label65:;
                return false;
            }
        }
    label66:;
        v15 = p0->field_34;
        if (v15 == 1) {
        label67:;
            if (self->field_70 == v1) {
            label68:;
                return false;
            }
        } else {
        label69:;
            if (v15 == 2 && self->field_70 != v1) {
            label70:;
                return false;
            }
        }
    label71:;
        v16 = p0->field_38;
        if (v16 == 1) {
        label72:;
            if (self->field_78 == v1) {
            label73:;
                return false;
            }
        } else {
        label74:;
            if (v16 == 2 && self->field_78 != v1) {
            label75:;
                return false;
            }
        }
    label76:;
        v17 = p0->field_3c;
        if (v17 == 1) {
        label77:;
            if (self->field_80 == v1) {
            label78:;
                return false;
            }
        } else {
        label79:;
            if (v17 == 2 && self->field_80 != v1) {
            label80:;
                return false;
            }
        }
    }
label81:;
    return true;
}
