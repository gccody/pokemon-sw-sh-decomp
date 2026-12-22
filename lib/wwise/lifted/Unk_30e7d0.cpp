// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_305720_Obj;
struct Unk_30e7d0_Arg1 {
    u32 _0[0x3];
    u32 field_c;
    u8 _10[0x4];
    u8 field_14;
};
PKMN_OFFSET_ASSERT(Unk_30e7d0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_30e7d0_Arg1, field_14, 0x14);
struct Unk_30e7d0_Self {
    u64 _0[0x1d];
    u32* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_30e7d0_Self, field_e8, 0xe8);
struct Unk_3125b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    u8 _8[0x40];
    u32 field_48;
    u8 _4c[0xe];
    u8 field_5a;
    u8 _5b[0xd];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_3125b0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3125b0_Self, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_3125b0_Self, field_68, 0x68);
struct Unk_3125b0_Local30 {
    u32 field_0;
    u32 field_4;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_3125b0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3125b0_Local30, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3125b0_Local30, field_8, 0x8);
u32 Unk_30e870(void*, u32, u32, bool, void*);
void Unk_309250(Unk_305720_Obj*, void*, s32);
void Unk_308aa0(void*);
extern u32 Unk_2382e68;

// 0x710030e7d0
void Unk_30e7d0(void* a0, void* a1, u32 a2, u32 a3, void* a4, void* a5) {
    Unk_30e7d0_Self* self = static_cast<Unk_30e7d0_Self*>(a0);
    Unk_30e7d0_Arg1* p1_ = static_cast<Unk_30e7d0_Arg1*>(a1);
    u32* p4_ = static_cast<u32*>(a4);
    u32* p5_ = static_cast<u32*>(a5);
    *p5_ = a2;
    *p4_ = 0;
    u8 v0 = p1_->field_14;
    s32 v1 = v0 & 7;
    u32 v4;
    bool v5;
    if (v1 != 3) {
        if (v1 == 0) {
            if (a2 == 0) {
                *p4_ = *self->field_e8;
                return;
            }
        } else {
            if (v1 == 2) {
                u32 v3;
                if (!(v0 & 0x10)) {
                    u32 v2 = p1_->field_c;
                    v3 = v2;
                } else {
                    v3 = a3;
                }
                v4 = v3;
                v5 = false;
                *p5_ = Unk_30e870(self, *p5_, v4, v5, p4_);
                return;
            }
        }
        return;
    }
    u32 v7;
    if (!(v0 & 0x10)) {
        u32 v6 = p1_->field_c;
        v7 = v6;
    } else {
        v7 = a3;
    }
    v4 = v7;
    v5 = true;
    *p5_ = Unk_30e870(self, *p5_, v4, v5, p4_);
}

// 0x71003125b0
void Unk_3125b0(void* a0, u32 a1) {
    Unk_3125b0_Self* self = static_cast<Unk_3125b0_Self*>(a0);
    u32 v0 = self->field_48;
    self->field_48 = v0 + 1;
    u8 v1 = self->field_5a;
    if ((v1 & 0xf) != 0) {
        if (v1 & 1) {
            u32 v2 = self->field_68;
            Unk_3125b0_Local30 l0;
            l0.field_0 = static_cast<s32>((static_cast<f64>(static_cast<s32>(v2 - a1)) * 1000.0 / static_cast<f64>(static_cast<u64>(Unk_2382e68)) > 0.0 ? 0.5 : -0.5) + static_cast<f64>(static_cast<s32>(v2 - a1)) * 1000.0 / static_cast<f64>(static_cast<u64>(Unk_2382e68)));
            l0.field_8 = false;
            u32 v3 = Unk_2382e68;
            f64 v4 = static_cast<f64>(static_cast<s32>(v2 - a1)) * 1000.0 / static_cast<f64>(static_cast<u64>(v3));
            l0.field_4 = 4;
            Unk_309250(reinterpret_cast<Unk_305720_Obj*>(self), &l0, -1);
        }
    } else {
        self->vf14();
    }
    Unk_308aa0(self);
}
