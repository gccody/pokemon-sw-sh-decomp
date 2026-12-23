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
struct Unk_106d170_Locald0 {
    u64 _0[0x14];
};
struct Unk_106d170_Self {
    u64 _0[0xd];
    u8 field_68;
    u8 _69[0x3];
    u8 field_6c;
    u8 _6d[0x3];
    u8 field_70;
    u8 _71[0x3];
    u8 field_74[0x1c];
    u64 field_90;
    struct {
        u8 field_98[0x1d];
    };
    u8 _b5[0xb];
    u8 field_c0;
    u8 _c1[0xf];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_106d170_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_106d170_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_106d170_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_106d170_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_106d170_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_106d170_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_106d170_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_106d170_Self, field_d0, 0xd0);
struct Unk_106d170_Locald0_ {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4;
    u8 _5[0x3];
    struct {
        u8 field_8[0x1c];
    };
    u8 _24[0x8];
    u8 field_2c[0x74];
};
PKMN_OFFSET_ASSERT(Unk_106d170_Locald0_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106d170_Locald0_, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_106d170_Locald0_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_106d170_Locald0_, field_2c, 0x2c);
struct Unk_106d170_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_106d170_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106d170_Arg1, field_8, 0x8);
Unk_106d170_Locald0 Unk_1075ee0(u64, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
Unk_106d170_Locald0_ Unk_106e860(u64, u64);
void Unk_106d320(void*, void*);

// 0x710106d170
void Unk_106d170(void* a0, void* a1) {
    Unk_106d170_Self* self = static_cast<Unk_106d170_Self*>(a0);
    Unk_106d170_Arg1* p1_ = static_cast<Unk_106d170_Arg1*>(a1);
    u64 v0 = p1_->field_0;
    if (v0 != 0 && p1_->field_8 >= 0x8e) {
        u8 v1;
        {
            Unk_106d170_Locald0 l0 = Unk_1075ee0(v0 + 0x58, 0x36);
            v1 = self->field_c0;
            memcpy(self->field_d0, reinterpret_cast<const void*>(&l0), 0xa0);
        }
        if (v1 == 0) {
            self->field_c0 = 1;
        }
        u64 v2 = p1_->field_0;
        if (v2 != 0 && p1_->field_8 >= 0xb3) {
            Unk_106d170_Locald0_ l1 = Unk_106e860(v2 + 0x8e, 0x25);
            u32 v5;
            if (self->field_68 != 0) {
                u8 v3 = self->field_70;
                self->field_6c = l1.field_0;
                u8 v4 = l1.field_4;
                if (v3 != 0) {
                    if (v4 != 0) {
                        *reinterpret_cast<Unk_Block1<0x19>*>(self->field_74) =
                            *reinterpret_cast<Unk_Block1<0x19>*>(l1.field_8);
                    } else {
                        self->field_70 = 0;
                    }
                } else {
                    if (v4 != 0) {
                        *reinterpret_cast<Unk_Block<0x1c>*>(self->field_74) =
                            *reinterpret_cast<Unk_Block<0x1c>*>(l1.field_8);
                        self->field_70 = 1;
                    }
                }
                self->field_90 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x24);
                *reinterpret_cast<Unk_Block1<0x1d>*>(self->field_98) =
                    *reinterpret_cast<Unk_Block1<0x1d>*>(l1.field_2c);
                v5 = v4;
            } else {
                self->field_6c = l1.field_0;
                self->field_70 = 0;
                u8 v6 = l1.field_4;
                if (v6 != 0) {
                    *reinterpret_cast<Unk_Block<0x1c>*>(self->field_74) =
                        *reinterpret_cast<Unk_Block<0x1c>*>(l1.field_8);
                    self->field_70 = 1;
                }
                self->field_90 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x24);
                *reinterpret_cast<Unk_Block1<0x1d>*>(self->field_98) =
                    *reinterpret_cast<Unk_Block1<0x1d>*>(l1.field_2c);
                self->field_68 = 1;
                v5 = v6;
            }
            if (v5 != 0) {
                l1.field_4 = 0;
            }
        }
    }
    Unk_106d320(self, p1_);
}
