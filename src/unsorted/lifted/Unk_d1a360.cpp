// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_239a498;
struct Unk_23e9f78;
struct Unk_23ea898;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_d1a360_Self_78 {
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
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual f32 vf66();
    virtual bool vf67();
    u8 _8[0x48];
    u8 field_50[0x50];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d1a360_Self_78, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d1a360_Self_78, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d1a360_Self_78, field_c0, 0xc0);
struct Unk_d1a360_Self {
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
    virtual float32x4_t vf20(f32);
    u8 _8[0x58];
    u32 field_60;
    u8 _64[0x6];
    bool field_6a;
    u8 _6b[0xd];
    Unk_d1a360_Self_78* field_78;
    u8 _80[0x18];
    f32 field_98;
    u8 _9c[0x14];
    float32x4_t field_b0;
    u8 _c0[0x28];
    u32 field_e8;
    u8 _ec[0x1b4];
    u8 field_2a0[0x10];
    float32x4_t field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_d1a360_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d1a360_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d1a360_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d1a360_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d1a360_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d1a360_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_d1a360_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_d1a360_Self, field_2b0, 0x2b0);
struct Unk_d1a5e0_Self_78 {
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
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual f32 vf66();
    virtual bool vf67();
    u8 _8[0x48];
    u8 field_50[0x50];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d1a5e0_Self_78, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d1a5e0_Self_78, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d1a5e0_Self_78, field_c0, 0xc0);
struct Unk_d1a5e0_Self {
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
    virtual float32x4_t vf20(f32);
    u8 _8[0x58];
    u32 field_60;
    u8 _64[0x6];
    bool field_6a;
    u8 _6b[0xd];
    Unk_d1a5e0_Self_78* field_78;
    u8 _80[0x8];
    void* field_88;
    u8 _90[0x8];
    f32 field_98;
    u8 field_9c;
    u8 _9d[0x13];
    float32x4_t field_b0;
    u8 _c0[0x28];
    u32 field_e8;
    u8 _ec[0x194];
    s32 field_280;
    u8 _284[0x1c];
    u8 field_2a0[0x10];
    float32x4_t field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_d1a5e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d1a5e0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d1a5e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d1a5e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d1a5e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d1a5e0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_d1a5e0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d1a5e0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_d1a5e0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_d1a5e0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_d1a5e0_Self, field_2b0, 0x2b0);
struct Unk_d1a5e0_Local28_0;
template <>
struct Unk_239a418_Ref<Unk_23e9f78> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_d1a5e0_Local28_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23e9f78>, m_ptr, 0x0);
struct Unk_d1a5e0_Local28_0 {
    u64 _0[0x75];
    u64 field_3a8;
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_d1a5e0_Local28_0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_d1a5e0_Local28_0, field_3b0, 0x3b0);
template <class T0>
bool Unk_61a530(Unk_239a498*);
float32x4_t Unk_65d220(const float32x4_t&, const float32x4_t&, f32);
void Unk_d1c190(void*, f32);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
s32 Unk_d3c360(void*, f32);

// 0x7100d1a360
float32x4_t Unk_d1a360(void* a0) {
    Unk_d1a360_Self* self = static_cast<Unk_d1a360_Self*>(a0);
    f32 r0 = self->field_78->vf66();
    float32x4_t v0;
    if (Unk_61a530<Unk_23ea898>(reinterpret_cast<Unk_239a498*>(self->field_78->field_50))) {
        bool r1 = self->field_78->vf67();
        if (r0 < 1.0f && !(r0 <= 0.0f) && r1) {
            float32x4_t r2 =
                Unk_65d220(*reinterpret_cast<float32x4_t*>(self->field_2a0), *&self->field_2b0, r0);
            v0 = r2;
            Unk_d1a360_Self_78* p0 = self->field_78;
            p0->field_c0 = 1;
            p0->field_a0 = v0;
            return v0;
        }
    } else {
        if (r0 < 1.0f) {
            float32x4_t r3 =
                Unk_65d220(*reinterpret_cast<float32x4_t*>(self->field_2a0), *&self->field_2b0, r0);
            v0 = r3;
            Unk_d1a360_Self_78* p1 = self->field_78;
            p1->field_c0 = 1;
            p1->field_a0 = v0;
            return v0;
        }
    }
    float32x4_t v1 = self->field_2b0;
    self->field_e8 = 0;
    self->vf18();
    self->field_60 = 2;
    self->field_6a = false;
    Unk_d1c190(self, 9e+01f);
    self->field_b0 = self->vf20(self->field_98);
    v0 = v1;
    Unk_d1a360_Self_78* p2 = self->field_78;
    p2->field_c0 = 1;
    p2->field_a0 = v0;
    return v0;
}

// 0x7100d1a5e0
float32x4_t Unk_d1a5e0(void* a0) {
    Unk_d1a5e0_Self* self = static_cast<Unk_d1a5e0_Self*>(a0);
    Unk_239a418_Ref<Unk_23e9f78> l0;
    f32 r0;
    bool r1;
    float32x4_t r2;
    float32x4_t v0;
    Unk_d1a5e0_Self_78* p0;
    float32x4_t r3;
    Unk_d1a5e0_Self_78* p1;
    float32x4_t v1;
    void* p2;
    Unk_d1a5e0_Local28_0* p3;
    Unk_d1a5e0_Local28_0* p4;
    s32 r4;
    s32 v2;
    s32 v3;
    s32 v4;
    Unk_d1a5e0_Local28_0* p5;
    u64 v5;
    Unk_d1a5e0_Self_78* p6;
label0:;
    r0 = self->field_78->vf66();
    if (Unk_61a530<Unk_23ea898>(reinterpret_cast<Unk_239a498*>(self->field_78->field_50))) {
    label1:;
        r1 = self->field_78->vf67();
        if (r0 < 1.0f && !(r0 <= 0.0f) && r1) {
        label2:;
            r2 =
                Unk_65d220(*reinterpret_cast<float32x4_t*>(self->field_2a0), *&self->field_2b0, r0);
            v0 = r2;
        label3:;
            p0 = self->field_78;
            p0->field_c0 = 1;
            p0->field_a0 = v0;
            return v0;
        }
    } else {
    label4:;
        if (r0 < 1.0f) {
            r3 =
                Unk_65d220(*reinterpret_cast<float32x4_t*>(self->field_2a0), *&self->field_2b0, r0);
            v0 = r3;
            p1 = self->field_78;
            p1->field_c0 = 1;
            p1->field_a0 = v0;
            return v0;
        }
    }
label5:;
    v1 = self->field_2b0;
    self->field_e8 = 0;
    self->vf18();
    p2 = self->field_88;
    self->field_60 = 2;
    self->field_6a = false;
    if (p2 != nullptr) {
    label6:;
        new (&l0) Unk_239a418_Ref<Unk_23e9f78>(
            Unk_Lock<Unk_23e9f78>(static_cast<Unk_239a418_Handle*>(p2)));
        p3 = l0.m_ptr;
        p4 = p3;
    } else {
    label7:;
        l0.m_ptr = nullptr;
        p4 = nullptr;
    }
label8:;
    r4 = Unk_d3c360(p4, self->field_98);
    self->field_280 = r4;
    if (self->field_9c != 0) {
    label9:;
        v2 = self->field_98 <= 0.0f ? 0 : r4 + 1;
        self->field_280 = v2;
        v3 = v2;
    } else {
    label10:;
        v3 = r4;
    }
label11:;
    v4 = v3 & ~(v3 >> 0x1f);
    self->field_280 = v4;
    p5 = l0.m_ptr;
    v5 = p5->field_3b0 - p5->field_3a8 >> 5;
    self->field_280 = v4 > static_cast<s32>(static_cast<u32>(v5)) ? static_cast<u32>(v5) : v4;
    Unk_d1c190(self, 9e+01f);
    self->field_b0 = self->vf20(self->field_98);
    Unk_Release(l0.m_ptr);
    v0 = v1;
    p6 = self->field_78;
    p6->field_c0 = 1;
    p6->field_a0 = v0;
    return v0;
}
