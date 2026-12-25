// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline u32 Unk_Bits(f32 value) {
    union { f32 value; u32 bits; } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union { f64 value; u64 bits; } u = {value};
    return u.bits;
}
struct Unk_38c900_Self_200;
struct Unk_38c900_Self {
    u64 _0[0x3];
    u8 field_18[0x88];
    f32 field_a0;
    u8 _a4[0x58];
    u16 field_fc;
    u8 _fe[0x102];
    Unk_38c900_Self_200* field_200;
    u8 _208[0x68];
    f32 field_270;
    u8 _274[0x8];
    f32 field_27c;
    u8 _280[0x28];
    void** field_2a8;
    u32 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_38c900_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_38c900_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_38c900_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_38c900_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_38c900_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_38c900_Self, field_27c, 0x27c);
PKMN_OFFSET_ASSERT(Unk_38c900_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_38c900_Self, field_2b0, 0x2b0);
struct Unk_38c900_Self_200 {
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
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual f32 vf27(u32, u32);
    virtual u32 vf28(u32);
};
f32 Unk_34f5e0(void*, u32, f32, f32);
f32 Unk_381700(void*, void*, f32);

// 0x710038c900
f32 Unk_38c900(void* a0, u32 a1, f32 a2, f32 a3) {
    Unk_38c900_Self* self = static_cast<Unk_38c900_Self*>(a0);
    u32 v0 = a1 - 0x1d;
    if (!(v0 < 5)) {
        if (a1 == 5) {
            f32 v1 = self->field_a0;
            self->field_a0 = v1 + a3;
            return v1 + a3;
        }
        if (a1 != 0x11) {
            return Unk_34f5e0(self->field_18, a1, a2, a3);
        }
        f32 v2 = self->field_27c;
        f32 v3 = v2 + a3;
        f32 v4 = self->field_270;
        f32 v5 = v3 + v2 - v4 > 0.0f ? v3 + v2 - v4 : 0.0f;
        f32 v6 = v5 < 1e+02f ? v5 : 1e+02f;
        f32 v10;
        if (v4 != v6) {
            u32 v7 = self->field_2b0;
            f32 v9;
            if (v7 != 0) {
                void** p0 = self->field_2a8;
                void** p1 = p0;
                f32 r0;
                void** p4;
                u32 v8;
                do {
                    void** p2 = p1 + 1;
                    void* p3 = *p1;
                    r0 = Unk_381700(p3, self, v6);
                    p4 = self->field_2a8;
                    v8 = self->field_2b0;
                    p1 = p2;
                } while (p1 != &p4[v8]);
                v9 = r0;
            } else {
                v9 = v5;
            }
            if ((~Unk_Bits(v6) & 0x7f800000) != 0) {
                self->field_270 = v6;
                v10 = v9;
            } else {
                v10 = v9;
            }
        } else {
            v10 = v5;
        }
        if ((~Unk_Bits(v3) & 0x7f800000) == 0) {
            return v10;
        }
        self->field_27c = v3;
        return v10;
    }
    s32 v11 = static_cast<s32>(a3);
    if (a1 == 0x21) {
        u16 v12 = self->field_fc;
        self->field_fc = v12 + v11;
        return a2;
    }
    Unk_38c900_Self_200* p5 = self->field_200;
    if (p5 != nullptr) {
        u32 r1 = p5->vf28(v0);
        u32 v13 = static_cast<u16>(r1);
        Unk_38c900_Self_200* p6 = self->field_200;
        u32 v14 = v13 + static_cast<u16>(v11);
        return p6->vf27(v0, v14);
    }
    return a2;
}
