// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1628560_Arg2_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1628560_Arg2 {
    u64 _0[0x18];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u8 field_d8;
    u8 field_d9;
    u8 _da[0xe];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_1628560_Arg2, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1628560_Arg2, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1628560_Arg2, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1628560_Arg2, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1628560_Arg2, field_d9, 0xd9);
PKMN_OFFSET_ASSERT(Unk_1628560_Arg2, field_e8, 0xe8);
struct Unk_1628560_Arg1 {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x6];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1628560_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1628560_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1628560_Arg1, field_10, 0x10);
void Unk_1628600(void*, void*, void*);

// 0x7101628560
void Unk_1628560(void*, void* a1, void* a2) {
    Unk_1628560_Arg1* p1_ = static_cast<Unk_1628560_Arg1*>(a1);
    Unk_1628560_Arg2* p2_ = static_cast<Unk_1628560_Arg2*>(a2);
    reinterpret_cast<Unk_1628560_Arg2_e8*>(&p2_->field_e8)->vf2();
    u8 v0 = p1_->field_1;
    if (!(v0 & 8)) {
        void* p0 = &p2_->field_c0;
        u64 v1 = p2_->field_c0;
        if (v1 == p2_->field_c8) {
            u64 v2 = p2_->field_d0;
            u64 v3 = v2 - v1;
            u64 v4 = p1_->field_10;
            if (v3 >= v4) {
                Unk_1628600(p0, p1_->field_8, static_cast<u8*>(p1_->field_8) + v4);
                p2_->field_d9 = 1;
            }
        }
    } else {
        if (v0 == 0xa) {
            p2_->field_d8 = 1;
        }
    }
    reinterpret_cast<Unk_1628560_Arg2_e8*>(&p2_->field_e8)->vf4();
}
