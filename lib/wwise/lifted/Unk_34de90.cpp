// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_34de90_Self_30;
struct Unk_34de90_Self {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u8 _1c[0xc];
    u64 field_28;
    Unk_34de90_Self_30* field_30;
    f32 field_38;
    u8 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_34de90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_34de90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_34de90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34de90_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_34de90_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_34de90_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_34de90_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_34de90_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_34de90_Self, field_3c, 0x3c);
struct Unk_34de90_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7(u64, u32, u32, u8, void*, f32, f32);
    virtual void vf8();
    virtual void vf9(void*);
    virtual u32 vf10(u64, u32, void*);
    virtual void vf11();
    virtual void vf12();
    virtual u32 vf13();
};
struct Unk_34de90_Local38 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_34de90_Local38, field_0, 0x0);

// 0x710034de90
u32 Unk_34de90(void* a0, u32 a1, void* a2) {
    Unk_34de90_Self* self = static_cast<Unk_34de90_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    *p2_ = 0;
    Unk_34de90_Self_30* p0 = self->field_30;
    if (p0 != nullptr) {
        u32 v0 = a1;
        u32 v7;
        for (;;) {
            if (v0 == 0) {
                return 1;
            }
            u32 v1 = *&self->field_10;
            u32 v6;
            if (v1 != 0) {
                u64 v2 = self->field_8;
                u32 v3 = v1 < v0 ? v1 : v0;
                self->field_8 = v2 + static_cast<u64>(v3);
                u32 v4 = *p2_;
                *p2_ = v4 + v3;
                u32 v5 = self->field_10;
                self->field_10 = v5 - v3;
                v6 = v3;
            } else {
                v7 = self->field_14;
                if (v0 <= v7) {
                    break;
                }
                Unk_34de90_Self_30* p1 = self->field_30;
                Unk_34de90_Local38 l0;
                u32 r0 = p1->vf10(static_cast<u64>(v0), 1, &l0);
                if (r0 != 1) {
                    return r0;
                }
                u32 v8 = l0.field_0;
                u32 v9 = *p2_;
                *p2_ = v9 + v8;
                v6 = v8;
            }
            v0 = v0 - v6;
        }
        u32 v10 = self->field_18;
        f32 v11 = self->field_38;
        Unk_34de90_Self_30* p2 = self->field_30;
        u64 v12 = self->field_0;
        u8 v13 = self->field_3c;
        u32 v14 = v7 / v10 * v10;
        u32 r1 = p2->vf7(v12, v14, 1, v13, &self->field_10, static_cast<f32>(v14) / v11, v11);
        if (r1 != 1) {
            return r1;
        }
        Unk_34de90_Self_30* p3 = self->field_30;
        if (p3->vf13() == 1) {
            Unk_34de90_Self_30* p4 = self->field_30;
            u8 l1;
            p4->vf9(&l1);
            u8 v15 = l1;
            if (v15 != 0 && self->field_10 < v0) {
                return 2;
            }
            u64 v16 = self->field_0;
            self->field_8 = v16 + static_cast<u64>(v0);
            u32 v17 = *p2_;
            *p2_ = v17 + v0;
            u32 v18 = self->field_10;
            self->field_10 = v18 - v0;
        }
    } else {
        u32 v19 = self->field_10;
        u32 v20 = v19 > a1 ? a1 : v19;
        *p2_ = v20;
        u32 v21 = self->field_10;
        self->field_10 = v21 - v20;
        u64 v22 = self->field_28;
        u32 v23 = *p2_;
        self->field_28 = v22 + static_cast<u64>(v23);
    }
    return 1;
}
