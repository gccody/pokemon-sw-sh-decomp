// Scope: common
#include <types.h>
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Block1 {
    u8 bytes[N];
};
struct Unk_10681c0_Self {
    u64 _0[0x10];
    bool field_80;
    u8 _81[0x3];
    u8 field_84;
    u8 _85[0x3];
    bool field_88;
    u8 _89[0x3];
    u8 field_8c[0x1c];
    u64 field_a8;
    struct {
        u8 field_b0[0x1d];
    };
};
PKMN_OFFSET_ASSERT(Unk_10681c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_10681c0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_10681c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_10681c0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_10681c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_10681c0_Self, field_b0, 0xb0);
struct Unk_10681c0_Arg1 {
    u32 _0[0x19];
    u8 field_64;
    u8 _65[0x3];
    u8 field_68;
    u8 _69[0x3];
    u8 field_6c;
    u8 _6d[0x3];
    struct {
        u8 field_70[0x1c];
    };
    u8 _8c[0x8];
    u8 field_94[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10681c0_Arg1, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_10681c0_Arg1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10681c0_Arg1, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_10681c0_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10681c0_Arg1, field_94, 0x94);
bool Unk_106e890(void*, void*);
bool Unk_1068350(void*, void*);

// 0x71010681c0
bool Unk_10681c0(void* a0, void* a1) {
    Unk_10681c0_Self* self = static_cast<Unk_10681c0_Self*>(a0);
    Unk_10681c0_Arg1* p1_ = static_cast<Unk_10681c0_Arg1*>(a1);
    bool v0;
    u8 v1;
    u8 v2;
    u32 v3;
    bool v4;
    u32 v5;
    bool v6;
    u8 v7;
    v0 = self->field_80;
    v1 = p1_->field_64;
    if (v0) {
        if (v1 != 0) {
            if (!Unk_106e890(&self->field_84, &p1_->field_68)) {
                v2 = p1_->field_64;
                if (self->field_80) {
                    v3 = v2;
                    goto label0;
                }
                if (v2 != 0) {
                    goto label1;
                }
                v4 = true;
            label2:;
                return Unk_1068350(self, p1_) || v4;
            }
            v5 = 0;
        label3:;
            if (v5 != 0) {
                self->field_84 = p1_->field_68;
                self->field_88 = false;
                if (p1_->field_6c != 0) {
                    *reinterpret_cast<Unk_Block<0x1c>*>(self->field_8c) =
                        *reinterpret_cast<Unk_Block<0x1c>*>(p1_->field_70);
                    self->field_88 = true;
                }
                self->field_a8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x8c);
                *reinterpret_cast<Unk_Block1<0x1d>*>(self->field_b0) =
                    *reinterpret_cast<Unk_Block1<0x1d>*>(p1_->field_94);
                self->field_80 = true;
                v4 = true;
            } else {
                v4 = false;
            }
            goto label2;
        }
        v3 = 0;
    label0:;
        if (v3 != 0) {
            self->field_84 = p1_->field_68;
            v6 = self->field_88;
            v7 = p1_->field_6c;
            if (v6) {
                if (v7 != 0) {
                    *reinterpret_cast<Unk_Block1<0x19>*>(self->field_8c) =
                        *reinterpret_cast<Unk_Block1<0x19>*>(p1_->field_70);
                } else {
                    self->field_88 = false;
                }
            } else {
                if (v7 != 0) {
                    *reinterpret_cast<Unk_Block<0x1c>*>(self->field_8c) =
                        *reinterpret_cast<Unk_Block<0x1c>*>(p1_->field_70);
                    self->field_88 = true;
                }
            }
            self->field_a8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x8c);
            *reinterpret_cast<Unk_Block1<0x1d>*>(self->field_b0) =
                *reinterpret_cast<Unk_Block1<0x1d>*>(p1_->field_94);
            v4 = true;
        } else {
            if (self->field_88) {
                self->field_88 = false;
            }
            self->field_80 = false;
            v4 = true;
        }
        goto label2;
    }
label1:;
    v5 = v1;
    goto label3;
}
