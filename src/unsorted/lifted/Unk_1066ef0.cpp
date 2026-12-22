// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1066ef0_Self {
    u64 _0[0x3];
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
PKMN_OFFSET_ASSERT(Unk_1066ef0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Self, field_c0, 0xc0);
struct Unk_1066ef0_Arg1 {
    u8 field_0;
    u8 _1[0x23];
    u8 field_24;
    u8 _25[0x3];
    u64 field_28;
    u64 field_30;
    u8 field_38;
    u8 _39[0x2b];
    u32 field_64;
    u8 field_68;
    u8 _69[0x3];
    u8 field_6c;
    u8 _6d[0x3];
    u8 field_70;
    u8 _71[0x1b];
    u8 field_8c;
    u8 _8d[0x3];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1066ef0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Arg1, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Arg1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Arg1, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Arg1, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Arg1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1066ef0_Arg1, field_a8, 0xa8);

// 0x7101066ef0
void Unk_1066ef0(void* a0, void* a1) {
    Unk_1066ef0_Self* self = static_cast<Unk_1066ef0_Self*>(a0);
    Unk_1066ef0_Arg1* p1_ = static_cast<Unk_1066ef0_Arg1*>(a1);
    u8 v0 = self->field_80;
    u8 v1 = p1_->field_68;
    if (v0 != 0) {
        if (v1 != 0) {
            self->field_84 = p1_->field_6c;
            u8 v2 = self->field_88;
            u8 v3 = p1_->field_70;
            if (v2 != 0) {
                if (v3 != 0) {
                    u64 v4 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x74);
                    u64 v5 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x7c);
                    u64 v6 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x84);
                    self->field_a4 = p1_->field_8c;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x9c) = v6;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x94) = v5;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8c) = v4;
                } else {
                    self->field_88 = 0;
                }
            } else {
                if (v3 != 0) {
                    u64 v7 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x74);
                    u64 v8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x7c);
                    u64 v9 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x84);
                    u32 v10 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0x8c);
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8c) = v7;
                    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xa4) = v10;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x9c) = v9;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x94) = v8;
                    self->field_88 = 1;
                }
            }
            self->field_a8 = p1_->field_90;
            u64 v11 = p1_->field_98;
            u64 v12 = p1_->field_a0;
            u64 v13 = p1_->field_a8;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xc5) =
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0xad);
            self->field_c0 = v13;
            self->field_b0 = v11;
            self->field_b8 = v12;
        } else {
            if (self->field_88 != 0) {
                self->field_88 = 0;
            }
            self->field_80 = 0;
        }
    } else {
        if (v1 != 0) {
            self->field_84 = p1_->field_6c;
            self->field_88 = 0;
            if (p1_->field_70 != 0) {
                u64 v14 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x74);
                u64 v15 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x7c);
                u64 v16 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x84);
                u32 v17 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0x8c);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8c) = v14;
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xa4) = v17;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x9c) = v16;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x94) = v15;
                self->field_88 = 1;
            }
            self->field_a8 = p1_->field_90;
            u64 v18 = p1_->field_98;
            u64 v19 = p1_->field_a0;
            u64 v20 = p1_->field_a8;
            u64 v21 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0xad);
            self->field_b0 = v18;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xc5) = v21;
            self->field_c0 = v20;
            self->field_b8 = v19;
            self->field_80 = 1;
        }
    }
    u8 v22 = self->field_50;
    u8 v23 = p1_->field_38;
    if (v22 != 0) {
        if (v23 != 0) {
            u64 v24 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x3c);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x5c) =
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x44);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x54) = v24;
            u64 v25 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x4c);
            u64 v26 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x54);
            u64 v27 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x5c);
            self->field_7c = p1_->field_64;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x74) = v27;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x6c) = v26;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x64) = v25;
        } else {
            self->field_50 = 0;
        }
    } else {
        if (v23 != 0) {
            u64 v28 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x3c);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x5c) =
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x44);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x54) = v28;
            u64 v29 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x4c);
            u64 v30 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x54);
            u64 v31 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x5c);
            u32 v32 = p1_->field_64;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x64) = v29;
            self->field_7c = v32;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x74) = v31;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x6c) = v30;
            self->field_50 = 1;
        }
    }
    u8 v33 = self->field_3c;
    u8 v34 = p1_->field_24;
    if (v33 == 0) {
        if (v34 != 0) {
            u64 v35 = p1_->field_28;
            u64 v36 = p1_->field_30;
            self->field_40 = v35;
            self->field_48 = v36;
            self->field_3c = 1;
        }
    } else {
        if (v34 != 0) {
            u64 v37 = p1_->field_28;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x46) =
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x2e);
            self->field_40 = v37;
        } else {
            self->field_3c = 0;
        }
    }
    u8 v38 = self->field_18;
    u8 v39 = p1_->field_0;
    if (v38 != 0) {
        if (v39 != 0) {
            u64 v40 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x2);
            u64 v41 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0xa);
            u64 v42 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x12);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x32) =
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x1a);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2a) = v42;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x22) = v41;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1a) = v40;
            return;
        }
        self->field_18 = 0;
        return;
    }
    if (v39 == 0) {
        return;
    }
    u64 v43 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x2);
    u64 v44 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0xa);
    u64 v45 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x12);
    u64 v46 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x1a);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1a) = v43;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x32) = v46;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2a) = v45;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x22) = v44;
    self->field_18 = 1;
}
