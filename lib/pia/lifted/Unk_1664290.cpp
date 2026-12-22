// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165be70;
struct Unk_165be90;
struct Unk_165c180;
struct Unk_165c9b0;
struct Unk_16621d0;
struct Unk_1673e40;
namespace nn { namespace pia { struct Unk_1652c70; } }
struct Unk_1664290_Local48;
struct nn::pia::Unk_1652c70 {
    Unk_1664290_Local48 Unk_1652de0(u32*) const;
};
struct Unk_1664290_Local48 {
    Unk_1664290_Local48() {}
    Unk_1664290_Local48(const Unk_1664290_Local48&);
    u64 _0[0x1];
};
struct Unk_1664290_Arg1 {
    u32 _0[0x1];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_1664290_Arg1, field_4, 0x4);
struct Unk_1664290_Arg3 {
    u8 _0[0xd];
    u8 field_d;
    u8 _e[0x2];
    u8 field_10[0x620];
    u8 field_630[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1664290_Arg3, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_1664290_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1664290_Arg3, field_630, 0x630);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_1666730_Self {
    u64 _0[0x2];
    u8 field_10;
    u8 _11[0x7];
    u8 field_18[0x16c0];
    Unk_1655080* field_16d8;
    u8 _16e0[0x38];
    u8 field_1718[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1666730_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1666730_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1666730_Self, field_16d8, 0x16d8);
PKMN_OFFSET_ASSERT(Unk_1666730_Self, field_1718, 0x1718);
struct Unk_16751d0_Self {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_16751d0_Self, field_18, 0x18);
struct Unk_16751d0_Arg1 {
    u32 _0[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_16751d0_Arg1, field_c, 0xc);
struct Unk_2458938_0 {
    virtual void vf0();
    virtual ~Unk_2458938_0() {}
    virtual nn::pia::Unk_165e060 vf3(void*, void*);
    virtual void vf4();
    virtual void vf5();
    u32 field_8;
    u8 _c[0x4];
};
struct Unk_2458938_10 {
    virtual ~Unk_2458938_10() {}
    virtual nn::pia::Unk_165e060 vf3(void*, void*);
    virtual void vf4();
    virtual void vf10_4();
};
struct Unk_2458938 : Unk_2458938_0, Unk_2458938_10 {
    virtual nn::pia::Unk_165e060 vf3(void*, void*);
    ~Unk_2458938();
    u8 field_18[0x48];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_2458938, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2458938, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2458938, field_60, 0x60);
struct Unk_167b0d0_Arg1 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 field_f;
    u8 field_10;
    u8 field_11;
    u8 field_12;
    u8 field_13;
    u8 field_14;
    u8 field_15;
    u8 field_16;
    u8 field_17;
    u8 field_18;
    u8 field_19;
    u8 field_1a;
    u8 field_1b;
    u8 field_1c;
    u8 field_1d;
    u8 field_1e;
    u8 field_1f;
    u8 field_20;
    u8 field_21;
    u8 field_22;
    u8 field_23;
    u8 field_24;
    u8 field_25;
    u8 field_26;
    u8 field_27;
    u8 field_28;
    u8 field_29;
    u8 field_2a;
    u8 field_2b;
    u8 field_2c;
    u8 field_2d;
    u8 field_2e;
    u8 field_2f;
    u8 field_30;
    u8 field_31;
};
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_f, 0xf);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_13, 0x13);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_17, 0x17);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_1b, 0x1b);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_1f, 0x1f);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_22, 0x22);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_23, 0x23);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_25, 0x25);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_27, 0x27);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_29, 0x29);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_2b, 0x2b);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_2d, 0x2d);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_2e, 0x2e);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_2f, 0x2f);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_167b0d0_Arg1, field_31, 0x31);
struct Unk_165be90_Result {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 field_f;
    u8 field_10;
    u8 field_11;
    u8 field_12;
    u8 field_13;
    u8 field_14;
    u8 field_15;
    u8 field_16;
    u8 field_17;
    u8 field_18;
    u8 field_19;
    u8 field_1a;
    u8 field_1b;
    u8 field_1c;
    u8 field_1d;
    u8 field_1e;
    u8 field_1f;
    u8 field_20;
    u8 field_21;
    u8 field_22;
    u8 field_23;
    u8 field_24;
    u8 field_25;
    u8 field_26;
    u8 field_27;
};
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_f, 0xf);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_13, 0x13);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_17, 0x17);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_1b, 0x1b);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_1f, 0x1f);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_22, 0x22);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_23, 0x23);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_25, 0x25);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_165be90_Result, field_27, 0x27);
struct Unk_165be70_Result {
    u16 field_0;
    u16 field_2;
    u16 field_4;
    u16 field_6;
    u16 field_8;
    u16 field_a;
    u16 field_c;
    u16 field_e;
    u16 field_10;
    u16 field_12;
    u16 field_14;
    u16 field_16;
    u16 field_18;
    u16 field_1a;
    u16 field_1c;
    u16 field_1e;
    u16 field_20;
    u16 field_22;
    u16 field_24;
    u16 field_26;
};
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_22, 0x22);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_165be70_Result, field_26, 0x26);
bool Unk_1652f90(void*);
void Unk_165c9b0_set(Unk_165c9b0*, u32);
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_1673e40_check(const Unk_1673e40*);
void* Unk_16621d0_get(const Unk_16621d0*);
void* Unk_16620c0_get();
u32 Unk_172be20(void*);
nn::pia::Unk_165e060 Unk_1673e60(void*);
void Unk_1677d40(void*, void*);
extern void* Unk_27fc0a8;
nn::pia::Unk_165e060 Unk_1674f90(void*, void*, u32);
u32 Unk_165c180_get(const Unk_165c180*);
Unk_165be70_Result* Unk_165be70_get(const Unk_165be70*);
Unk_165be90_Result* Unk_165be90_get(const Unk_165be90*);

// 0x7101664290
nn::pia::Unk_165e060 Unk_1664290(void*, void* a1, u32 a2, void* a3) {
    Unk_1664290_Arg1* p1_ = static_cast<Unk_1664290_Arg1*>(a1);
    Unk_1664290_Arg3* p3_ = static_cast<Unk_1664290_Arg3*>(a3);
    if (a2 <= 0xb) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32 v1;
    if (Unk_1652f90(reinterpret_cast<nn::pia::Unk_1652c70*>(p3_->field_630))) {
        u8 v0 = p3_->field_d;
        v1 = v0;
    } else {
        u32 l0;
        l0 = 0;
        Unk_1664290_Local48 l1 = reinterpret_cast<nn::pia::Unk_1652c70*>(p3_->field_630)->Unk_1652de0(&l0);
        u32 v2 = l0;
        v1 = v2;
    }
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(p1_), v1);
    memcpy(&p1_->field_4, reinterpret_cast<const void*>(p3_->field_10), 8);
    p1_->field_4 = p3_->field_d;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101666730
bool Unk_1666730(void* a0) {
    Unk_1666730_Self* self = static_cast<Unk_1666730_Self*>(a0);
    if (self->field_10 == 0) {
        if (!Unk_1673e40_check(static_cast<const Unk_1673e40*>(Unk_16621d0_get(static_cast<const Unk_16621d0*>(Unk_16620c0_get()))))) {
            return false;
        }
        if (Unk_172be20(Unk_27fc0a8) == 5) {
            self->field_16d8->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            self->field_16d8 = nullptr;
            return true;
        }
        nn::pia::Unk_165e060 l0 = Unk_1673e60(Unk_16621d0_get(static_cast<const Unk_16621d0*>(Unk_16620c0_get())));
        if (l0.m_Value != 0) {
            Unk_1655080* p0 = self->field_16d8;
            p0->Unk_1655220(Unk_1673e60(Unk_16621d0_get(static_cast<const Unk_16621d0*>(Unk_16620c0_get()))));
            self->field_16d8 = nullptr;
            return true;
        }
    } else {
        if (Unk_172be20(Unk_27fc0a8) == 5) {
            self->field_16d8->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            self->field_16d8 = nullptr;
            return true;
        }
    }
    self->field_16d8->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    void* p1 = self->field_1718;
    void* p2 = self->field_18;
    self->field_16d8 = nullptr;
    Unk_1677d40(p1, p2);
    return true;
}

// 0x71016751d0
nn::pia::Unk_165e060 Unk_16751d0(void* a0, void* a1, u32 a2) {
    Unk_16751d0_Self* self = static_cast<Unk_16751d0_Self*>(a0);
    Unk_16751d0_Arg1* p1_ = static_cast<Unk_16751d0_Arg1*>(a1);
    nn::pia::Unk_165e060 l0 = Unk_1674f90(self, p1_, a2);
    if (l0.m_Value != 0) {
        return l0;
    }
    self->field_18 = __builtin_bswap32(p1_->field_c);
    if (a2 <= 0xf) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710167b0d0
nn::pia::Unk_165e060 Unk_2458938::vf3(void* a0, void* a1) {
    Unk_167b0d0_Arg1* p1_ = static_cast<Unk_167b0d0_Arg1*>(a0);
    u32* p2_ = static_cast<u32*>(a1);
    p1_->field_0 = field_8;
    p1_->field_1 = Unk_165c180_get(reinterpret_cast<const Unk_165c180*>(field_18));
    u32 v20;
    if (Unk_165c180_get(reinterpret_cast<const Unk_165c180*>(field_18)) == 2) {
        Unk_165be70_Result* r0 = Unk_165be70_get(reinterpret_cast<const Unk_165be70*>(field_18));
        u16 v0 = r0->field_0;
        p1_->field_2 = v0 >> 8;
        p1_->field_3 = v0;
        u16 v1 = r0->field_2;
        p1_->field_4 = v1 >> 8;
        p1_->field_5 = v1;
        u16 v2 = r0->field_4;
        p1_->field_6 = v2 >> 8;
        p1_->field_7 = v2;
        u16 v3 = r0->field_6;
        p1_->field_8 = v3 >> 8;
        p1_->field_9 = v3;
        u16 v4 = r0->field_8;
        p1_->field_a = v4 >> 8;
        p1_->field_b = v4;
        u16 v5 = r0->field_a;
        p1_->field_c = v5 >> 8;
        p1_->field_d = v5;
        u16 v6 = r0->field_c;
        p1_->field_e = v6 >> 8;
        p1_->field_f = v6;
        u16 v7 = r0->field_e;
        p1_->field_10 = v7 >> 8;
        p1_->field_11 = v7;
        u16 v8 = r0->field_10;
        p1_->field_12 = v8 >> 8;
        p1_->field_13 = v8;
        u16 v9 = r0->field_12;
        p1_->field_14 = v9 >> 8;
        p1_->field_15 = v9;
        u16 v10 = r0->field_14;
        p1_->field_16 = v10 >> 8;
        p1_->field_17 = v10;
        u16 v11 = r0->field_16;
        p1_->field_18 = v11 >> 8;
        p1_->field_19 = v11;
        u16 v12 = r0->field_18;
        p1_->field_1a = v12 >> 8;
        p1_->field_1b = v12;
        u16 v13 = r0->field_1a;
        p1_->field_1c = v13 >> 8;
        p1_->field_1d = v13;
        u16 v14 = r0->field_1c;
        p1_->field_1e = v14 >> 8;
        p1_->field_1f = v14;
        u16 v15 = r0->field_1e;
        p1_->field_20 = v15 >> 8;
        p1_->field_21 = v15;
        u16 v16 = r0->field_20;
        p1_->field_22 = v16 >> 8;
        p1_->field_23 = v16;
        u16 v17 = r0->field_22;
        p1_->field_24 = v17 >> 8;
        p1_->field_25 = v17;
        u16 v18 = r0->field_24;
        p1_->field_26 = v18 >> 8;
        p1_->field_27 = v18;
        u16 v19 = r0->field_26;
        p1_->field_28 = v19 >> 8;
        v20 = v19;
    } else {
        Unk_165be90_Result* r1 = Unk_165be90_get(reinterpret_cast<const Unk_165be90*>(field_18));
        p1_->field_2 = r1->field_0;
        p1_->field_3 = r1->field_1;
        p1_->field_4 = r1->field_2;
        p1_->field_5 = r1->field_3;
        p1_->field_6 = r1->field_4;
        p1_->field_7 = r1->field_5;
        p1_->field_8 = r1->field_6;
        p1_->field_9 = r1->field_7;
        p1_->field_a = r1->field_8;
        p1_->field_b = r1->field_9;
        p1_->field_c = r1->field_a;
        p1_->field_d = r1->field_b;
        p1_->field_e = r1->field_c;
        p1_->field_f = r1->field_d;
        p1_->field_10 = r1->field_e;
        p1_->field_11 = r1->field_f;
        p1_->field_12 = r1->field_10;
        p1_->field_13 = r1->field_11;
        p1_->field_14 = r1->field_12;
        p1_->field_15 = r1->field_13;
        p1_->field_16 = r1->field_14;
        p1_->field_17 = r1->field_15;
        p1_->field_18 = r1->field_16;
        p1_->field_19 = r1->field_17;
        p1_->field_1a = r1->field_18;
        p1_->field_1b = r1->field_19;
        p1_->field_1c = r1->field_1a;
        p1_->field_1d = r1->field_1b;
        p1_->field_1e = r1->field_1c;
        p1_->field_1f = r1->field_1d;
        p1_->field_20 = r1->field_1e;
        p1_->field_21 = r1->field_1f;
        p1_->field_22 = r1->field_20;
        p1_->field_23 = r1->field_21;
        p1_->field_24 = r1->field_22;
        p1_->field_25 = r1->field_23;
        p1_->field_26 = r1->field_24;
        p1_->field_27 = r1->field_25;
        p1_->field_28 = r1->field_26;
        u8 v21 = r1->field_27;
        v20 = v21;
    }
    p1_->field_29 = v20;
    u64 v22 = field_60;
    p1_->field_2a = static_cast<u32>(v22 >> 0x38);
    p1_->field_2b = static_cast<u32>(v22 >> 0x30);
    p1_->field_2c = static_cast<u32>(v22 >> 0x28);
    p1_->field_2d = static_cast<u32>(v22 >> 0x20);
    p1_->field_2e = static_cast<u32>(v22 >> 0x18);
    p1_->field_2f = static_cast<u32>(v22 >> 0x10);
    p1_->field_30 = static_cast<u32>(v22 >> 8);
    p1_->field_31 = static_cast<u32>(v22);
    *p2_ = 0x32;
    return nn::pia::Unk_165e060Value<0>();
}
