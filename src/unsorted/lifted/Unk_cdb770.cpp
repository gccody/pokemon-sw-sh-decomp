// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_cdce70;
struct Unk_cdce70_arg1;
struct Unk_cdce80;
struct Unk_cdce80_arg1;
struct Unk_cdb770_Self_0 {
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
    virtual f32 vf22(u64);
};
struct Unk_cdbd50_Arg2_0 {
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
    virtual bool vf14();
    u8 _8[0x388];
    u64 field_390;
    u8 _398[0x10];
    u8 field_3a8;
};
PKMN_OFFSET_ASSERT(Unk_cdbd50_Arg2_0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_cdbd50_Arg2_0, field_3a8, 0x3a8);
struct Unk_cdbd50_Arg1_0 {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_cdbd50_Arg1_0, field_8, 0x8);
struct Unk_cdbd50_Self_0;
struct Unk_cdbd50_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_cdbd50_Self_0* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_cdbd50_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cdbd50_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cdbd50_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cdbd50_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cdbd50_Localb0, field_20, 0x20);
struct Unk_cdbd50_Self_0_e8 {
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
    virtual bool vf13(u32);
};
struct Unk_cdbd50_Self {
    Unk_cdbd50_Self_0* field_0;
    u8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_cdbd50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cdbd50_Self, field_8, 0x8);
struct Unk_cdbd50_Self_0 {
    u64 _0[0x1d];
    Unk_cdbd50_Self_0_e8* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_cdbd50_Self_0, field_e8, 0xe8);
u32 Unk_cdb5b0(void*, void*, void*, void*);
void Unk_cdcdf0(void*, void*, void*) __attribute__((visibility("hidden")));
void Unk_cdce60_update() __attribute__((visibility("hidden")));
void Unk_cdce70_set(const Unk_cdce70*, Unk_cdce70_arg1*) __attribute__((visibility("hidden")));
void Unk_cdce80_set(const Unk_cdce80*, Unk_cdce80_arg1*) __attribute__((visibility("hidden")));
void Unk_cc64a0(void*, void*);
void Unk_cc5f20(void*, void*);
void Unk_cc5dc0(void*, void*);
void Unk_cc61f0(void*, void*);
void Unk_cc6360(void*, void*);

// 0x7100cdb770
u32 Unk_cdb770(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_cdb770_Self_0** self = static_cast<Unk_cdb770_Self_0**>(a0);
    Unk_cdb770_Self_0** p1_ = static_cast<Unk_cdb770_Self_0**>(a1);
    Unk_cdb770_Self_0** p2_ = static_cast<Unk_cdb770_Self_0**>(a2);
    Unk_cdb770_Self_0** p3_ = static_cast<Unk_cdb770_Self_0**>(a3);
    u64* p4_ = static_cast<u64*>(a4);
    u32 r0 = Unk_cdb5b0(self, p1_, p2_, p4_);
    Unk_cdb770_Self_0* p0 = *p3_;
    u64 v0 = *p4_;
    Unk_cdb770_Self_0* p1 = *p2_;
    f32 r1 = p0->vf22(v0 + 0x70);
    if (r1 < p1->vf22(v0 + 0x70)) {
        Unk_cdb770_Self_0* p2 = *p2_;
        *p2_ = *p3_;
        *p3_ = p2;
        Unk_cdb770_Self_0* p3 = *p2_;
        u64 v1 = *p4_;
        Unk_cdb770_Self_0* p4 = *p1_;
        f32 r2 = p3->vf22(v1 + 0x70);
        if (r2 < p4->vf22(v1 + 0x70)) {
            Unk_cdb770_Self_0* p5 = *p1_;
            *p1_ = *p2_;
            *p2_ = p5;
            Unk_cdb770_Self_0* p6 = *p1_;
            Unk_cdb770_Self_0* p7 = *self;
            u64 v2 = *p4_;
            f32 r3 = p6->vf22(v2 + 0x70);
            if (r3 < p7->vf22(v2 + 0x70)) {
                Unk_cdb770_Self_0* p8 = *self;
                u32 v3 = r0 + 3;
                *self = *p1_;
                *p1_ = p8;
                return v3;
            }
            u32 v4 = r0 + 2;
            return v4;
        }
        u32 v5 = r0 + 1;
        return v5;
    }
    return r0;
}

// 0x7100cdbd50
void Unk_cdbd50(void* a0, void* a1, void* a2) {
    Unk_cdbd50_Self* self = static_cast<Unk_cdbd50_Self*>(a0);
    Unk_cdbd50_Arg1_0** p1_ = static_cast<Unk_cdbd50_Arg1_0**>(a1);
    Unk_cdbd50_Arg2_0** p2_ = static_cast<Unk_cdbd50_Arg2_0**>(a2);
    Unk_cdbd50_Arg2_0* p0 = *p2_;
    Unk_cdbd50_Arg1_0* p1 = *p1_;
    Unk_cdbd50_Self_0* p2 = self->field_0;
    if (!p0->vf14()) {
        return;
    }
    Unk_cdbd50_Localb0 l1;
    u64 l0;
    l0 = p0->field_390;
    u8 v0 = p0->field_3a8;
    u8 v1 = p1->field_8;
    if (v0 != 0) {
        if (v1 != 0) {
            return;
        }
        l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_cdcdf0));
        l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_cdce60_update));
        l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_cdce70_set));
        l1.field_20 = p2;
        l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_cdce80_set));
        Unk_cc64a0(p2, &l1);
        u64 v2 = l1.field_8;
        if (v2 != 0) {
            void* p3 = &l1.field_20;
            memset(&l1, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v2)(p3);
        }
        if (p2->field_e8->vf13(1)) {
            return;
        }
        p1->field_8 = 1;
        Unk_cc5f20(p2, &l0);
        Unk_cc5dc0(p2, &l0);
        *self->field_8 = 1;
        return;
    }
    if (v1 == 0) {
        return;
    }
    p1->field_8 = 0;
    Unk_cc61f0(p2, &l0);
    Unk_cc6360(p2, &l0);
}
