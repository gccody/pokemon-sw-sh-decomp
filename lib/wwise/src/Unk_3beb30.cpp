// Scope: common
#include <types.h>
struct Unk_3694a0_Vec;
struct Unk_384650_Vector2 {
    f32 field_0;
    f32 field_4;
};
inline u32 Unk_Bits(f32 value) {
    union { f32 value; u32 bits; } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union { f64 value; u64 bits; } u = {value};
    return u.bits;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_3beb30_Return {
    f32 field_0;
    u8 _4[0x8];
    f32 field_c;
    f32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3beb30_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3beb30_Return, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3beb30_Return, field_10, 0x10);
struct Unk_3beb30_Self {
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
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual bool vf32(void*, f32);
};
struct Unk_3beb30_Arg1_38_0;
struct Unk_3beb30_Arg1 {
    u64 _0[0x7];
    Unk_3beb30_Arg1_38_0** field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_3beb30_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3beb30_Arg1, field_40, 0x40);
struct Unk_395920_Result {
    u64 _0[0x1];
    u64* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_395920_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_395920_Result, field_10, 0x10);
struct Unk_3beb30_Arg1_38_0 {
    u64 _0[0x4];
    void* field_20;
    u8 _28[0x10];
    u16 field_38;
    u8 _3a[0x6];
    f32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_3beb30_Arg1_38_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3beb30_Arg1_38_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3beb30_Arg1_38_0, field_40, 0x40);
struct Unk_32c040_Result {
    u64 _0[0xf];
    u8 field_78[0xc];
    f32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_32c040_Result, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_32c040_Result, field_84, 0x84);
Unk_384650_Vector2 Unk_384650(void*, u64);
Unk_395920_Result* Unk_395920(void*);
Unk_32c040_Result* Unk_32c040(u64);
f32 Unk_3694a0(const Unk_3694a0_Vec*, const Unk_3694a0_Vec*);

// 0x71003beb30
Unk_3beb30_Return Unk_3beb30(void* a0, void* a1, void* a2) {
    Unk_3beb30_Self* self = static_cast<Unk_3beb30_Self*>(a0);
    Unk_3beb30_Arg1* p1_ = static_cast<Unk_3beb30_Arg1*>(a1);
    f32* p2_ = static_cast<f32*>(a2);
    Unk_3beb30_Return result;
    *p2_ = 0;
    Unk_384650_Vector2 r0 = Unk_384650(self, reinterpret_cast<u64>(p1_));
    f32 v0 = r0.field_0;
    f32 v1 = r0.field_4;
    result.field_0 = 5e+01f;
    f32 v2 = (v0 > 0.0f ? v0 : 0.0f) < 1e+02f ? (v0 > 0.0f ? v0 : 0.0f) : 1e+02f;
    result.field_10 = v1;
    result.field_c = v0;
    if ((~Unk_Bits(v2) & 0x7f800000) != 0) {
        result.field_0 = v2;
    }
    if (!self->vf32(p2_, v2)) {
        return result;
    }
    u32 v3 = p1_->field_40;
    Unk_3beb30_Arg1_38_0* p2;
    if (v3 != 0) {
        Unk_3beb30_Arg1_38_0** p0 = p1_->field_38;
        Unk_3beb30_Arg1_38_0* p1 = *p0;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    f32 v4 = p2->field_40;
    f32 v5 = *p2_;
    *p2_ = v5 * v4;
    if (v1 == 0.0f) {
        return result;
    }
    Unk_395920_Result* r1 = Unk_395920(p1_);
    u32 v6 = r1->field_10;
    f32 v16;
    if (v6 != 0) {
        u64* p3 = r1->field_8;
        u64* p4 = p3;
        f32 v7 = 1e+10f;
        u64* p6;
        u32 v15;
        do {
            u64 v8 = *p4;
            Unk_32c040_Result* r2 = Unk_32c040(v8);
            f32 v14;
            if (r2 != nullptr && p2->field_38 != 0) {
                u64 v9 = 0;
                f32 v10 = v7;
                u16 v13;
                do {
                    void* p5 = p2->field_20;
                    f32 r3 = Unk_3694a0(reinterpret_cast<const Unk_3694a0_Vec*>(r2->field_78), reinterpret_cast<const Unk_3694a0_Vec*>(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x28>*>(p5) + v9) + 0x18));
                    f32 v11 = r2->field_84;
                    f32 v12 = v10 < r3 / v11 ? v10 : r3 / v11;
                    v13 = p2->field_38;
                    v9 = v9 + 1;
                    v10 = v12;
                } while (v9 < static_cast<u64>(v13));
                v14 = v10;
            } else {
                v14 = v7;
            }
            p6 = r1->field_8;
            v15 = r1->field_10;
            p4 = p4 + 1;
            v7 = v14;
        } while (p4 != &p6[v15]);
        v16 = v7;
    } else {
        v16 = 1e+10f;
    }
    f32 v17 = *p2_;
    f32 v18;
    if (!(v16 >= v17)) {
        v18 = v16 / v17 * v1;
    } else {
        v18 = v1;
    }
    f32 v19 = v18 + v0;
    v19 = v19 > 0.0f ? v19 : 0.0f;
    v19 = v19 < 1e+02f ? v19 : 1e+02f;
    if ((~Unk_Bits(v19) & 0x7f800000) == 0) {
        return result;
    }
    result.field_0 = v19;
    return result;
}
