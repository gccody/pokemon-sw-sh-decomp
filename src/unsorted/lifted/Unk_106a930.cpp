// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_106a930_Self {
    u8 field_0;
    u8 _1[0x7];
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u8 field_18;
    u8 _19[0x23];
    u8 field_3c;
    u8 _3d[0x3];
    u64 field_40;
    u64 field_48;
    u8 field_50;
    u8 _51[0x2b];
    u32 field_7c;
    u8 field_80;
    u8 _81[0x3];
    u8 field_84;
    u8 _85[0x3];
    u8 field_88;
    u8 _89[0x1b];
    u8 field_a4;
    u8 _a5[0x3];
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_106a930_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106a930_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_106a930_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_106a930_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_106a930_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_106a930_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_106a930_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_106a930_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_106a930_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_106a930_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_106a930_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_106a930_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_106a930_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_106a930_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_106a930_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_106a930_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_106a930_Self, field_c0, 0xc0);
struct Unk_106a930_Arg1 {
    u8 field_0;
    u8 _1[0x7];
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u8 field_18;
    u8 _19[0x23];
    u8 field_3c;
    u8 _3d[0x3];
    u64 field_40;
    u64 field_48;
    u8 field_50;
    u8 _51[0x2b];
    u32 field_7c;
    u8 field_80;
    u8 _81[0x3];
    u8 field_84;
    u8 _85[0x3];
    u8 field_88;
    u8 _89[0x1b];
    u8 field_a4;
    u8 _a5[0x3];
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_106a930_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106a930_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_106a930_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_106a930_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_106a930_Arg1, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_106a930_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_106a930_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_106a930_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_106a930_Arg1, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_106a930_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_106a930_Arg1, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_106a930_Arg1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_106a930_Arg1, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_106a930_Arg1, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_106a930_Arg1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_106a930_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_106a930_Arg1, field_c0, 0xc0);

// 0x710106a930
void Unk_106a930(void* a0, void* a1) {
    Unk_106a930_Self* self = static_cast<Unk_106a930_Self*>(a0);
    Unk_106a930_Arg1* p1_ = static_cast<Unk_106a930_Arg1*>(a1);
    u8 v0 = self->field_80;
    u8 v1 = p1_->field_80;
    if (v0 != 0) {
        if (v1 != 0) {
            self->field_84 = p1_->field_84;
            u8 v2 = self->field_88;
            u8 v3 = p1_->field_88;
            if (v2 != 0) {
                if (v3 != 0) {
                    u64 v4 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x8c);
                    u64 v5 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x94);
                    u64 v6 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x9c);
                    self->field_a4 = p1_->field_a4;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x9c) = v6;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x94) = v5;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8c) = v4;
                } else {
                    self->field_88 = 0;
                }
            } else {
                if (v3 != 0) {
                    u64 v7 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x8c);
                    u64 v8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x94);
                    u64 v9 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x9c);
                    u32 v10 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0xa4);
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8c) = v7;
                    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xa4) = v10;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x9c) = v9;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x94) = v8;
                    self->field_88 = 1;
                }
            }
            self->field_a8 = p1_->field_a8;
            u64 v11 = p1_->field_b0;
            u64 v12 = p1_->field_b8;
            u64 v13 = p1_->field_c0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xc5) =
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0xc5);
            self->field_c0 = v13;
            self->field_b8 = v12;
            self->field_b0 = v11;
        } else {
            if (self->field_88 != 0) {
                self->field_88 = 0;
            }
            self->field_80 = 0;
        }
    } else {
        if (v1 != 0) {
            self->field_84 = p1_->field_84;
            self->field_88 = 0;
            if (p1_->field_88 != 0) {
                u64 v14 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x8c);
                u64 v15 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x94);
                u64 v16 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x9c);
                u32 v17 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0xa4);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8c) = v14;
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xa4) = v17;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x9c) = v16;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x94) = v15;
                self->field_88 = 1;
            }
            self->field_a8 = p1_->field_a8;
            u64 v18 = p1_->field_b0;
            u64 v19 = p1_->field_b8;
            u64 v20 = p1_->field_c0;
            u64 v21 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0xc5);
            self->field_b0 = v18;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xc5) = v21;
            self->field_c0 = v20;
            self->field_b8 = v19;
            self->field_80 = 1;
        }
    }
    u8 v22 = self->field_50;
    u8 v23 = p1_->field_50;
    if (v22 != 0) {
        if (v23 != 0) {
            u64 v24 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x54);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x5c) =
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x5c);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x54) = v24;
            u64 v25 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x64);
            u64 v26 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x6c);
            u64 v27 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x74);
            self->field_7c = p1_->field_7c;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x74) = v27;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x6c) = v26;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x64) = v25;
        } else {
            self->field_50 = 0;
        }
    } else {
        if (v23 != 0) {
            u64 v28 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x54);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x5c) =
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x5c);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x54) = v28;
            u64 v29 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x64);
            u64 v30 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x6c);
            u64 v31 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x74);
            u32 v32 = p1_->field_7c;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x64) = v29;
            self->field_7c = v32;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x74) = v31;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x6c) = v30;
            self->field_50 = 1;
        }
    }
    u8 v33 = self->field_3c;
    u8 v34 = p1_->field_3c;
    if (v33 == 0) {
        if (v34 != 0) {
            u64 v35 = p1_->field_40;
            u64 v36 = p1_->field_48;
            self->field_40 = v35;
            self->field_48 = v36;
            self->field_3c = 1;
        }
    } else {
        if (v34 != 0) {
            u64 v37 = p1_->field_40;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x46) =
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x46);
            self->field_40 = v37;
        } else {
            self->field_3c = 0;
        }
    }
    u8 v38 = self->field_18;
    u8 v39 = p1_->field_18;
    if (v38 != 0) {
        if (v39 != 0) {
            u64 v40 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x1a);
            u64 v41 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x22);
            u64 v42 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x2a);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x32) =
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x32);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2a) = v42;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x22) = v41;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1a) = v40;
        } else {
            self->field_18 = 0;
        }
    } else {
        if (v39 != 0) {
            u64 v43 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x1a);
            u64 v44 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x22);
            u64 v45 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x2a);
            u64 v46 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x32);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1a) = v43;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x32) = v46;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2a) = v45;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x22) = v44;
            self->field_18 = 1;
        }
    }
    u8 v47 = self->field_8;
    u8 v48 = p1_->field_8;
    if (v47 != 0) {
        if (v48 != 0) {
            self->field_10 = p1_->field_10;
        } else {
            self->field_8 = 0;
        }
    } else {
        if (v48 != 0) {
            self->field_10 = p1_->field_10;
            self->field_8 = 1;
        }
    }
    u8 v49 = self->field_0;
    u8 v50 = p1_->field_0;
    if (v49 != 0) {
        if (v50 != 0) {
            return;
        }
        self->field_0 = 0;
        return;
    }
    if (v50 == 0) {
        return;
    }
    self->field_0 = 1;
}
