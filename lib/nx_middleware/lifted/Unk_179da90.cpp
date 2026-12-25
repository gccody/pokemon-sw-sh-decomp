// Scope: common
#include <types.h>
#include <string.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
struct Unk_179da90_Arg1_b0_Links {
    Unk_179da90_Arg1_b0_Links* field_0;
    Unk_179da90_Arg1_b0_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_179da90_Arg1_b0_Links, 0x10);
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_179da90_Arg1_c8;
struct Unk_179da90_Arg1 {
    u64 field_0;
    void* field_8;
    u8 field_10[0x68];
    u8 field_78[0x28];
    void* field_a0;
    Unk_179da90_Arg1_b0_Links field_a8;
    u64 field_b8;
    u32 field_c0;
    u8 _c4[0x4];
    Unk_179da90_Arg1_c8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_179da90_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg1, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg1, field_c8, 0xc8);
struct Unk_179da90_Arg1_c8 {
    u64 _0[0x1];
    Unk_179da90_Arg1* field_8;
};
PKMN_OFFSET_ASSERT(Unk_179da90_Arg1_c8, field_8, 0x8);
struct Unk_179da90_Arg1_10;
struct Unk_179da90_Arg1_10_0 {
    u64 _0[0x1];
    Unk_179da90_Arg1_10* field_8;
};
PKMN_OFFSET_ASSERT(Unk_179da90_Arg1_10_0, field_8, 0x8);
struct Unk_179da90_Arg1_10 {
    Unk_179da90_Arg1_10_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_179da90_Arg1_10, field_0, 0x0);
struct Unk_179da90_Arg1_b0 {
    Unk_179da90_Arg1_b0_Links field_0;
    u8 field_10[0x1c];
    f32 field_2c;
    u8 _30[0x10];
    f32 field_40;
    u8 _44[0x4];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_179da90_Arg1_b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg1_b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg1_b0, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg1_b0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg1_b0, field_48, 0x48);
struct Unk_179da90_Self {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_179da90_Self, field_8, 0x8);
struct Unk_179da90_Arg2 {
    u64 _0[0x1];
    u8 field_8[0x20];
    void* field_28;
    void* field_30;
    u64 field_38;
    u16 field_40;
    u16 field_42;
    u16 field_44;
};
PKMN_OFFSET_ASSERT(Unk_179da90_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg2, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg2, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg2, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg2, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg2, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_179da90_Arg2, field_44, 0x44);
struct Unk_179da90_S0 {
    u32 _0[0x9];
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    u8 _30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_179da90_S0, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_179da90_S0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_179da90_S0, field_2c, 0x2c);
struct Unk_2493cf8 {
    virtual ~Unk_2493cf8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2493cf8();
};
void Unk_17a01d0(void*, void*, u64);
struct Unk_17a0500_Self;
void Unk_17a0500(Unk_17a0500_Self*);
Unk_179da90_Arg1_10* Unk_17a03b0(void*, void*);
extern "C" int strcmp(const char*, const char*);
struct Unk_17a3160_Key;
void Unk_17a3160(void*, Unk_17a3160_Key*, const char*, u32, f32, f32, f32);
extern u64 Unk_27fd798;
extern u64 Unk_27fd788;
inline Unk_2493cf8::Unk_2493cf8() {

}


// 0x710179da90
void Unk_179da90(void* a0, Unk_179da90_Arg1* a1, void* a2) {
    Unk_179da90_Self* self = static_cast<Unk_179da90_Self*>(a0);
    Unk_179da90_Arg2* p2_ = static_cast<Unk_179da90_Arg2*>(a2);
    Unk_17a01d0(self, p2_, reinterpret_cast<u64>(p2_));
    a1->field_0 = self->field_8;
    a1->field_8 = p2_->field_8;
    Unk_17a0500(reinterpret_cast<Unk_17a0500_Self*>(a1->field_78));
    a1->field_a0 = a1->field_78;
    Unk_179da90_Arg1_c8* r0 = reinterpret_cast<Unk_179da90_Arg1_c8* (*)(u64, u32, u64)>(Unk_27fd788)(0x10, 4, Unk_27fd798);
    if (r0 != nullptr) {
        new (r0) Unk_2493cf8();
        r0->field_8 = a1;
    }
    a1->field_c8 = r0;
    if (p2_->field_40 != 0) {
        u64 v0 = 0;
        do {
            Unk_179da90_Arg1_10* r1 = Unk_17a03b0(self, static_cast<Unk_Stride<0x80>*>(p2_->field_28) + v0);
            Unk_179da90_Arg1_10_0* p0 = r1->field_0;
            r1->field_0 = reinterpret_cast<Unk_179da90_Arg1_10*>(a1->field_10)->field_0;
            p0->field_8 = reinterpret_cast<Unk_179da90_Arg1_10*>(a1->field_10);
            reinterpret_cast<Unk_179da90_Arg1_10*>(a1->field_10)->field_0->field_8 = r1;
            reinterpret_cast<Unk_179da90_Arg1_10*>(a1->field_10)->field_0 = p0;
            v0 = v0 + 1;
        } while (v0 < static_cast<u64>(p2_->field_40));
    }
    u16 v1 = p2_->field_42;
    if (v1 != 0) {
        u64 v2 = 0;
        u16 v3 = v1;
        do {
            Unk_179da90_S0* p1 = &static_cast<Unk_179da90_S0*>(p2_->field_30)[v2];
            f32 v5 = p1->field_24;
            f32 v6 = p1->field_28;
            f32 v4 = p1->field_2c;
            Unk_179da90_Arg1_b0* p2 = reinterpret_cast<Unk_179da90_Arg1_b0*>(a1->field_a8.field_8);
            Unk_179da90_Arg1_b0* p3 = p2;
            Unk_179da90_Arg1_b0* p4;
            for (;;) {
                if (&a1->field_a8 == &p3->field_0) {
                    p4 = nullptr;
                    break;
                }
                if (strcmp(reinterpret_cast<const char*>(p3->field_10), reinterpret_cast<const char*>(p1)) == 0) {
                    p4 = p3;
                    break;
                }
                Unk_179da90_Arg1_b0* p5 = reinterpret_cast<Unk_179da90_Arg1_b0*>(p3->field_0.field_8);
                p3 = p5;
            }
            u16 v7;
            if (p4 != nullptr) {
                v7 = v3;
            } else {
                Unk_179da90_Arg1_b0* r2 = reinterpret_cast<Unk_179da90_Arg1_b0* (*)(u64, u32, u64)>(Unk_27fd788)(0x50, 4, Unk_27fd798);
                if (r2 != nullptr) {
                    memset(r2->field_10, 0, 0x40);
                    r2->field_0.field_0 = reinterpret_cast<Unk_179da90_Arg1_b0_Links*>(r2);
                    r2->field_48 = 0;
                    r2->field_0.field_8 = reinterpret_cast<Unk_179da90_Arg1_b0_Links*>(r2);
                }
                Unk_17a3160(&a1->field_a0, reinterpret_cast<Unk_17a3160_Key*>(r2), reinterpret_cast<const char*>(p1), 1, v5, v6, v4);
                f32 v8 = r2->field_40;
                f32 v9 = r2->field_2c;
                if (v8 != v9) {
                    r2->field_40 = v9;
                }
                Unk_179da90_Arg1_b0* p6 = reinterpret_cast<Unk_179da90_Arg1_b0*>(r2->field_0.field_0);
                r2->field_0.field_0 = reinterpret_cast<Unk_179da90_Arg1_b0*>(&a1->field_a8)->field_0.field_0;
                p6->field_0.field_8 = &a1->field_a8;
                reinterpret_cast<Unk_179da90_Arg1_b0*>(reinterpret_cast<Unk_179da90_Arg1_b0*>(&a1->field_a8)->field_0.field_0)->field_0.field_8 = reinterpret_cast<Unk_179da90_Arg1_b0_Links*>(r2);
                reinterpret_cast<Unk_179da90_Arg1_b0*>(&a1->field_a8)->field_0.field_0 = reinterpret_cast<Unk_179da90_Arg1_b0_Links*>(p6);
                u16 v10 = p2_->field_42;
                v7 = v10;
            }
            v2 = v2 + 1;
            v3 = v7;
        } while (v2 < static_cast<u64>(v3));
    }
    u64 v11 = p2_->field_38;
    u16 v12 = p2_->field_44;
    a1->field_b8 = v11;
    a1->field_c0 = v12;
}

