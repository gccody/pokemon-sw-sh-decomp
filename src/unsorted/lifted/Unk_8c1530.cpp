// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23bab98;
struct Unk_7c2d80_Main;
struct Unk_7cb3b0;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7fe1d0;
struct Unk_8c1b50_Args;
struct Unk_8c6810;
struct Unk_8c6820;
struct Unk_23bb228 {
    void Unk_8c6830();
    u8 _0[0x78];
    u64 field_78;
    u8 _80[0x38];
    u16 field_b8;
    u8 _ba[0xa];
    bool field_c4;
};
PKMN_OFFSET_ASSERT(Unk_23bb228, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23bb228, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23bb228, field_c4, 0xc4);
struct Unk_8c1610_Self_a0;
struct Unk_8c1610_Self_b0;
struct Unk_8c1610_Local80 {
    Unk_8c1610_Self_a0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_8c1610_Self_b0* field_10;
    u8 field_18;
    u8 _19[0x7];
    void* field_20;
    u64 field_28;
    bool field_30;
    u8 _31[0x3];
    u32 field_34;
    u16 field_38;
    u8 _3a[0x6];
    u64 field_40;
    bool field_48;
    u8 _49[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8c1610_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8c1610_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8c1610_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8c1610_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8c1610_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8c1610_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8c1610_Local80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8c1610_Local80, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_8c1610_Local80, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_8c1610_Local80, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8c1610_Local80, field_48, 0x48);
struct Unk_8c1610_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8c1610_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8c1610_Self {
    u8 _0[0x68];
    void* field_68;
    void* field_70;
    void* field_78;
    u8 _80[0x20];
    Unk_8c1610_Self_a0* field_a0;
    void* field_a8;
    Unk_8c1610_Self_b0* field_b0;
    u16 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_8c1610_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8c1610_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_8c1610_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8c1610_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_8c1610_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_8c1610_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_8c1610_Self, field_b8, 0xb8);
struct Unk_8c1610_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c1610_Self_a0, field_48, 0x48);
struct Unk_8c1610_Self_b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c1610_Self_b0, field_48, 0x48);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
u32 Unk_7cb3b0_call(const Unk_7cb3b0*, u32, u32);
u32 Unk_8c6820_getField5c(const Unk_8c6820*);
u64 Unk_7ed5e0(Unk_7ecc90_Con*, u8);
u8 Unk_8c6810_getField64(const Unk_8c6810*);
void Unk_8c1b50(Unk_23bab98*, const Unk_8c1b50_Args*);

// 0x71008c1530
void Unk_8c1530(void* a0, u64 a1, u16 a2) {
    static_cast<Unk_23bb228*>(a0)->field_78 = a1;
    static_cast<Unk_23bb228*>(a0)->field_b8 = a2;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_23bb228*>(a0)) + 0xbc) = 0x64;
    static_cast<Unk_23bb228*>(a0)->field_c4 = false;
    static_cast<Unk_23bb228*>(a0)->Unk_8c6830();
}

// 0x71008c1610
Unk_8c1610_Self_a0* Unk_8c1610(void* a0) {
    Unk_8c1610_Self* self = static_cast<Unk_8c1610_Self*>(a0);
    void* p0 = self->field_70;
    void* r0 = Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(p0));
    void* p1 = self->field_78;
    void* p2 = self->field_68;
    u32 r1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p1));
    u32 r2 = Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(p2), static_cast<Unk_7ecc90_Con*>(r0),
                        static_cast<u8>(r1));
    void* p3 = self->field_68;
    u32 r3 = Unk_7cb3b0_call(static_cast<const Unk_7cb3b0*>(p3), r2, 0);
    Unk_8c1610_Local80 l0;
    l0.field_0 = nullptr;
    l0.field_10 = nullptr;
    l0.field_18 = 5;
    l0.field_34 = 0;
    l0.field_38 = 0;
    l0.field_40 = 0;
    l0.field_48 = false;
    l0.field_30 = false;
    l0.field_20 = nullptr;
    l0.field_28 = 0;
    Unk_8c1610_Self_a0* p4 = self->field_a0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_8c1610_Self_a0_48*>(&p4->field_48)->vf2();
    }
    l0.field_0 = p4;
    u32 r4 = Unk_8c6820_getField5c(reinterpret_cast<const Unk_8c6820*>(self));
    l0.field_8 = r4;
    Unk_8c1610_Self_b0* p5 = self->field_b0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_8c1610_Self_b0_48*>(&p5->field_48)->vf2();
    }
    l0.field_10 = p5;
    u16 v0 = self->field_b8;
    void* p6 = self->field_78;
    l0.field_38 = v0;
    l0.field_20 = p6;
    u64 r5 = Unk_7ed5e0(static_cast<Unk_7ecc90_Con*>(r0), static_cast<u8>(r3));
    l0.field_28 = r5;
    u8 r6 = Unk_8c6810_getField64(reinterpret_cast<const Unk_8c6810*>(self));
    l0.field_18 = r6;
    void* p7 = self->field_a8;
    Unk_8c1b50(static_cast<Unk_23bab98*>(p7), reinterpret_cast<const Unk_8c1b50_Args*>(&l0));
    Unk_8c1610_Self_b0* p8 = l0.field_10;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_8c1610_Self_b0_48*>(&p8->field_48)->vf3();
        l0.field_10 = nullptr;
    }
    Unk_8c1610_Self_a0* p9 = l0.field_0;
    if (p9 != nullptr) {
        u64 r7 = reinterpret_cast<Unk_8c1610_Self_a0_48*>(&p9->field_48)->vf3();
        l0.field_0 = nullptr;
        return reinterpret_cast<Unk_8c1610_Self_a0*>(r7);
    }
    return p9;
}
