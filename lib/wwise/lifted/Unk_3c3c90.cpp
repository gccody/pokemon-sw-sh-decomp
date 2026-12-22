// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3c3c90_Local50 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u8 field_18;
    u8 _19[0x7];
    u8 field_20;
    u8 _21[0x7];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_3c3c90_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c3c90_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3c3c90_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c3c90_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3c3c90_Local50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3c3c90_Local50, field_28, 0x28);
struct Unk_3c3c90_Arg1 {
    u64 _0[0x2];
    u16 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3c3c90_Arg1, field_10, 0x10);
struct Unk_3c3c90_Local60 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_3c3c90_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c3c90_Local60, field_8, 0x8);
struct Unk_3c3c90_Arg2_18 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x24];
    u32 field_3c;
    u8 _40[0x8];
    u8 field_48;
};
PKMN_OFFSET_ASSERT(Unk_3c3c90_Arg2_18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c3c90_Arg2_18, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_3c3c90_Arg2_18, field_48, 0x48);
struct Unk_3c3c90_Arg2 {
    u64 _0[0x3];
    Unk_3c3c90_Arg2_18* field_18;
    u8 _20[0x8];
    u8 field_28;
    u8 field_29;
    u8 field_2a;
    u8 field_2b;
};
PKMN_OFFSET_ASSERT(Unk_3c3c90_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3c3c90_Arg2, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3c3c90_Arg2, field_29, 0x29);
PKMN_OFFSET_ASSERT(Unk_3c3c90_Arg2, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_3c3c90_Arg2, field_2b, 0x2b);
struct Unk_397bc0_Result_38_28 {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x41];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38_28, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38_28, field_69, 0x69);
struct Unk_397bc0_Result_38_30 {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x41];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38_30, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38_30, field_69, 0x69);
struct Unk_397bc0_Result_38;
struct Unk_397bc0_Result {
    virtual void vf0();
    u8 _8[0x30];
    Unk_397bc0_Result_38* field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_50, 0x50);
struct Unk_3e5370_Self {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3e5370_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e5370_Self, field_8, 0x8);
struct Unk_397bc0_Result_38 {
    u64 _0[0x5];
    Unk_397bc0_Result_38_28* field_28;
    Unk_397bc0_Result_38_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38, field_30, 0x30);
void Unk_39ea90(void*, u32, void*, void*);
void Unk_39ebc0(void*, u32, void*, f32);
extern void* Unk_24bbbf8;
Unk_397bc0_Result* Unk_397bc0(void*, u64);
void Unk_3047c0(s32, void*);
extern void* Unk_24bbbd8;
extern u32 Unk_237e820;

// 0x71003c3c90
void Unk_3c3c90(void* a0, void* a1, void* a2) {
    Unk_3c3c90_Arg1* p1_ = static_cast<Unk_3c3c90_Arg1*>(a1);
    Unk_3c3c90_Arg2* p2_ = static_cast<Unk_3c3c90_Arg2*>(a2);
    Unk_3c3c90_Arg2_18* p0 = p2_->field_18;
    u64 v0;
    if (p0->field_48 != 0) {
        v0 = 0;
    } else {
        u64 v1 = p0->field_10;
        v0 = v1;
    }
    u8 v2 = p2_->field_28;
    u8 v3 = p2_->field_29;
    u32 v5;
    switch (v2) {
    case 0x80:
    case 0x90:
    case 0xa0: {
        u8 v4 = p2_->field_2a;
        v5 = v4;
        break;
    }
    default: {
        v5 = 0xff;
        break;
    }
    }
    u32 v6 = p0->field_3c;
    Unk_3c3c90_Local50 l0;
    l0.field_28 = 0;
    l0.field_0 = v0;
    l0.field_8 = 0;
    l0.field_18 = v3;
    l0.field_20 = v5;
    l0.field_10 = v6;
    if (v2 == 0xb0) {
        u8 v7 = p2_->field_2a;
        if (v7 == 0x78) {
            return;
        }
        if (v7 == 0x79) {
            p1_->field_10 = 0;
            Unk_3c3c90_Local60 l1;
            l1.field_8 = false;
            l1.field_0 = 0x400000000;
            u32 v8 = 1;
            do {
                Unk_39ea90(Unk_24bbbf8, v8, &l0, &l1);
                u32 v9 = v8 + 1;
                v8 = v9;
            } while (v8 != 0x86);
            return;
        }
        if (v7 == 0x7b) {
            return;
        }
        Unk_39ebc0(Unk_24bbbf8, v7 + 1, &l0, static_cast<f32>(p2_->field_2b));
        if (p2_->field_2a != 0x40) {
            return;
        }
        s32 v10 = ~(1 << p2_->field_29) & p1_->field_10;
        p1_->field_10 = v10;
        p1_->field_10 = (p2_->field_2b > 0x3f) << p2_->field_29 | v10;
        return;
    }
    if (v2 != 0xe0) {
        return;
    }
    u8 v11 = p2_->field_2a;
    s32 v12 = p2_->field_2b << 7;
    f32 v13 = static_cast<f32>(v11 | v12) * 0.0078125f;
    Unk_39ebc0(Unk_24bbbf8, 0x83, &l0, v13);
}

// 0x71003e5370
void Unk_3e5370(void* a0) {
    Unk_3e5370_Self* self = static_cast<Unk_3e5370_Self*>(a0);
    Unk_397bc0_Result* r0;
    u32 v0;
    Unk_397bc0_Result_38_28* p0;
    u64 v1;
    Unk_397bc0_Result_38_30* p1;
    u32 v2;
    u32 v3;
    r0 = Unk_397bc0(Unk_24bbbd8, self->field_0);
    if (r0 == nullptr) {
        return;
    }
    v0 = r0->field_40;
    if (v0 >= 6) {
        p0 = r0->field_38->field_28;
        if (p0 != nullptr) {
            v1 = self->field_8;
            if (p0->field_20 != v1) {
                p0->field_20 = v1;
                p0->field_69 = 1;
            }
            if (r0->field_40 < 7) {
                goto label0;
            }
        } else {
            if (v0 < 7) {
                goto label0;
            }
        }
        p1 = r0->field_38->field_30;
        if (p1 != nullptr) {
            p1->field_20 = self->field_8;
            p1->field_69 = 1;
        }
    }
    label0:;
    v2 = r0->field_50 - 1;
    r0->field_50 = v2;
    if (v2 != 0) {
        return;
    }
    v3 = Unk_237e820;
    r0->vf0();
    Unk_3047c0(v3, r0);
}
