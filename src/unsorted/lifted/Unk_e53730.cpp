// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Block1 {
    u8 bytes[N];
};
struct Unk_e53730_Self {
    u8 field_0;
    u8 _1[0x7];
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u8 field_18;
    u8 _19[0x1];
    u8 field_1a[0x22];
    u8 field_3c;
    u8 _3d[0x3];
    u64 field_40;
    u64 field_48;
    u8 field_50;
    u8 _51[0x3];
    u8 field_54[0x2c];
    u8 field_80;
    u8 _81[0x3];
    u8 field_84;
    u8 _85[0x3];
    u8 field_88;
    u8 _89[0x3];
    u8 field_8c[0x1c];
    u64 field_a8;
    struct {
        u8 field_b0[0x1d];
    };
};
PKMN_OFFSET_ASSERT(Unk_e53730_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e53730_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e53730_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e53730_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e53730_Self, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_e53730_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_e53730_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e53730_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e53730_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e53730_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_e53730_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e53730_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_e53730_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_e53730_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_e53730_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_e53730_Self, field_b0, 0xb0);
struct Unk_e53730_Arg1 {
    u8 field_0;
    u8 _1[0x7];
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u8 field_18;
    u8 _19[0x1];
    u8 field_1a[0x22];
    u8 field_3c;
    u8 _3d[0x3];
    u64 field_40;
    u64 field_48;
    u8 field_50;
    u8 _51[0x3];
    u8 field_54[0x2c];
    u8 field_80;
    u8 _81[0x3];
    u8 field_84;
    u8 _85[0x3];
    u8 field_88;
    u8 _89[0x3];
    u8 field_8c[0x1c];
    u64 field_a8;
    struct {
        u8 field_b0[0x1d];
    };
};
PKMN_OFFSET_ASSERT(Unk_e53730_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e53730_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e53730_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e53730_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e53730_Arg1, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_e53730_Arg1, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_e53730_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e53730_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e53730_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e53730_Arg1, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_e53730_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e53730_Arg1, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_e53730_Arg1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_e53730_Arg1, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_e53730_Arg1, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_e53730_Arg1, field_b0, 0xb0);

// 0x7100e53730
void Unk_e53730(void* a0, void* a1) {
    Unk_e53730_Self* self = static_cast<Unk_e53730_Self*>(a0);
    Unk_e53730_Arg1* p1_ = static_cast<Unk_e53730_Arg1*>(a1);
    u8 v0 = self->field_0;
    u8 v1 = p1_->field_0;
    if (v0 != 0) {
        if (v1 == 0) {
            self->field_0 = 0;
        }
    } else {
        if (v1 != 0) {
            self->field_0 = 1;
        }
    }
    u8 v2 = self->field_8;
    u8 v3 = p1_->field_8;
    if (v2 != 0) {
        if (v3 != 0) {
            self->field_10 = p1_->field_10;
        } else {
            self->field_8 = 0;
        }
    } else {
        if (v3 != 0) {
            self->field_10 = p1_->field_10;
            self->field_8 = 1;
        }
    }
    u8 v4 = self->field_18;
    u8 v5 = p1_->field_18;
    if (v4 != 0) {
        if (v5 != 0) {
            *reinterpret_cast<Unk_Block<0x20>*>(self->field_1a) =
                *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_1a);
        } else {
            self->field_18 = 0;
        }
    } else {
        if (v5 != 0) {
            *reinterpret_cast<Unk_Block<0x20>*>(self->field_1a) =
                *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_1a);
            self->field_18 = 1;
        }
    }
    u8 v6 = self->field_3c;
    u8 v7 = p1_->field_3c;
    if (v6 != 0) {
        if (v7 != 0) {
            u64 v8 = p1_->field_40;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x46) =
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x46);
            self->field_40 = v8;
        } else {
            self->field_3c = 0;
        }
    } else {
        if (v7 != 0) {
            u64 v9 = p1_->field_40;
            u64 v10 = p1_->field_48;
            self->field_40 = v9;
            self->field_48 = v10;
            self->field_3c = 1;
        }
    }
    u8 v11 = self->field_50;
    u8 v12 = p1_->field_50;
    if (v11 != 0) {
        if (v12 != 0) {
            *reinterpret_cast<Unk_Block<0x2c>*>(self->field_54) =
                *reinterpret_cast<Unk_Block<0x2c>*>(p1_->field_54);
        } else {
            self->field_50 = 0;
        }
    } else {
        if (v12 != 0) {
            *reinterpret_cast<Unk_Block<0x2c>*>(self->field_54) =
                *reinterpret_cast<Unk_Block<0x2c>*>(p1_->field_54);
            self->field_50 = 1;
        }
    }
    u8 v13 = self->field_80;
    u8 v14 = p1_->field_80;
    if (v13 != 0) {
        if (v14 != 0) {
            self->field_84 = p1_->field_84;
            u8 v15 = self->field_88;
            u8 v16 = p1_->field_88;
            if (v15 != 0) {
                if (v16 != 0) {
                    *reinterpret_cast<Unk_Block1<0x19>*>(self->field_8c) =
                        *reinterpret_cast<Unk_Block1<0x19>*>(p1_->field_8c);
                } else {
                    self->field_88 = 0;
                }
            } else {
                if (v16 != 0) {
                    *reinterpret_cast<Unk_Block<0x1c>*>(self->field_8c) =
                        *reinterpret_cast<Unk_Block<0x1c>*>(p1_->field_8c);
                    self->field_88 = 1;
                }
            }
            self->field_a8 = p1_->field_a8;
            *reinterpret_cast<Unk_Block1<0x1d>*>(self->field_b0) =
                *reinterpret_cast<Unk_Block1<0x1d>*>(p1_->field_b0);
            return;
        }
        if (self->field_88 != 0) {
            self->field_88 = 0;
        }
        self->field_80 = 0;
        return;
    }
    if (v14 == 0) {
        return;
    }
    self->field_84 = p1_->field_84;
    self->field_88 = 0;
    if (p1_->field_88 != 0) {
        *reinterpret_cast<Unk_Block<0x1c>*>(self->field_8c) =
            *reinterpret_cast<Unk_Block<0x1c>*>(p1_->field_8c);
        self->field_88 = 1;
    }
    self->field_a8 = p1_->field_a8;
    *reinterpret_cast<Unk_Block1<0x1d>*>(self->field_b0) =
        *reinterpret_cast<Unk_Block1<0x1d>*>(p1_->field_b0);
    self->field_80 = 1;
}
