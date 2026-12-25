// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5f8bc0_Self;
struct Unk_63bea0;
struct Unk_63bea0_arg1;
struct Unk_63bea0_arg2;
struct Unk_63bee0;
struct Unk_63bee0_arg1;
struct Unk_63bf00;
struct Unk_63bf00_arg1;
struct Unk_eea350_Local34 {
    u16 field_0;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_eea350_Local34, field_0, 0x0);
struct Unk_eea350_Local38 {
    u16 field_0;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_eea350_Local38, field_0, 0x0);
struct Unk_eea350_Self_0;
struct Unk_eea350_Self {
    Unk_eea350_Self_0* field_0;
    u8 field_8[0x4];
    u8 field_c[0x4];
    u8 field_10[0x4];
    u8 field_14;
};
PKMN_OFFSET_ASSERT(Unk_eea350_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eea350_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eea350_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_eea350_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eea350_Self, field_14, 0x14);
struct Unk_eea350_Self_0 {
    u64 _0[0x16];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_eea350_Self_0, field_b0, 0xb0);
struct Unk_eea350_Arg1_0 {
    u64 _0[0x16];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_eea350_Arg1_0, field_b0, 0xb0);
void Unk_63c1c0(void*);
s32 Unk_5f8bc0(const Unk_5f8bc0_Self*);
s32 Unk_5f8c40(const Unk_5f8bc0_Self*);
void Unk_63bea0_set(Unk_63bea0*, const Unk_63bea0_arg1*, const Unk_63bea0_arg2*);
void Unk_63bf00_set(Unk_63bf00*, const Unk_63bf00_arg1*);
void Unk_63bee0_set(Unk_63bee0*, const Unk_63bee0_arg1*);
void Unk_63a930(void*, void*);
void Unk_63d690(void*, void*, void*, void*, void*);
void Unk_63b210(void*, void*, void*);

// 0x7100eea350
void Unk_eea350(void* a0, void* a1, bool a2) {
    Unk_eea350_Self* self = static_cast<Unk_eea350_Self*>(a0);
    Unk_eea350_Arg1_0** p1_ = static_cast<Unk_eea350_Arg1_0**>(a1);
    Unk_eea350_Self_0* p0 = self->field_0;
    if (p0 == nullptr) {
        return;
    }
    Unk_63c1c0(p0->field_b0);
    void* p1 = (*p1_)->field_b0;
    Unk_eea350_Self_0* p2 = self->field_0;
    Unk_eea350_Local34 l0;
    l0.field_0 = Unk_5f8bc0(static_cast<const Unk_5f8bc0_Self*>(p1));
    Unk_eea350_Local38 l1;
    l1.field_0 = Unk_5f8c40(static_cast<const Unk_5f8bc0_Self*>((*p1_)->field_b0));
    Unk_63bea0_set(static_cast<Unk_63bea0*>(p2->field_b0),
                   reinterpret_cast<const Unk_63bea0_arg1*>(&l0),
                   reinterpret_cast<const Unk_63bea0_arg2*>(&l1));
    Unk_eea350_Self_0* p3 = self->field_0;
    *reinterpret_cast<u32*>(&l0) = 1;
    Unk_63bf00_set(static_cast<Unk_63bf00*>(p3->field_b0),
                   reinterpret_cast<const Unk_63bf00_arg1*>(&l0));
    Unk_eea350_Self_0* p4 = self->field_0;
    *reinterpret_cast<u32*>(&l0) = 0;
    Unk_63bee0_set(static_cast<Unk_63bee0*>(p4->field_b0),
                   reinterpret_cast<const Unk_63bee0_arg1*>(&l0));
    Unk_63a930(self->field_0->field_b0, self->field_10);
    f32 l2;
    f32 l3;
    if (a2) {
        if (self->field_14 == 0) {
            Unk_eea350_Self_0* p5 = self->field_0;
            *reinterpret_cast<u64*>(&l1) = 0;
            l2 =
                static_cast<f32>(Unk_5f8bc0(static_cast<const Unk_5f8bc0_Self*>((*p1_)->field_b0)));
            l3 =
                static_cast<f32>(Unk_5f8c40(static_cast<const Unk_5f8bc0_Self*>((*p1_)->field_b0)));
            Unk_63d690(p5->field_b0, &l0, &l1, &l2, &l3);
            Unk_eea350_Self_0* p6 = self->field_0;
            *reinterpret_cast<u32*>(&l0) = 0;
            Unk_63a930(p6->field_b0, &l0);
            return;
        }
        void* p7 = self->field_c;
        Unk_eea350_Self_0* p8 = self->field_0;
        *reinterpret_cast<u32*>(&l0) = 0;
        Unk_63b210(p8->field_b0, &l0, p7);
        Unk_eea350_Self_0* p9 = self->field_0;
        *reinterpret_cast<u64*>(&l1) = 0;
        l2 = static_cast<f32>(Unk_5f8bc0(static_cast<const Unk_5f8bc0_Self*>((*p1_)->field_b0)));
        l3 = static_cast<f32>(Unk_5f8c40(static_cast<const Unk_5f8bc0_Self*>((*p1_)->field_b0)));
        Unk_63d690(p9->field_b0, &l0, &l1, &l2, &l3);
        Unk_eea350_Self_0* p10 = self->field_0;
        *reinterpret_cast<u32*>(&l0) = 0;
        Unk_63a930(p10->field_b0, &l0);
    } else {
        void* p7 = self->field_8;
        Unk_eea350_Self_0* p8 = self->field_0;
        *reinterpret_cast<u32*>(&l0) = 0;
        Unk_63b210(p8->field_b0, &l0, p7);
        Unk_eea350_Self_0* p9 = self->field_0;
        *reinterpret_cast<u64*>(&l1) = 0;
        l2 = static_cast<f32>(Unk_5f8bc0(static_cast<const Unk_5f8bc0_Self*>((*p1_)->field_b0)));
        l3 = static_cast<f32>(Unk_5f8c40(static_cast<const Unk_5f8bc0_Self*>((*p1_)->field_b0)));
        Unk_63d690(p9->field_b0, &l0, &l1, &l2, &l3);
        Unk_eea350_Self_0* p10 = self->field_0;
        *reinterpret_cast<u32*>(&l0) = 0;
        Unk_63a930(p10->field_b0, &l0);
    }
}
