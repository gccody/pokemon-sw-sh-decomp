// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23bab98;
struct Unk_7c2d80_Main;
struct Unk_7cb3b0;
struct Unk_7d72b0;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
struct Unk_8c1b50_Args;
struct Unk_8c6810;
struct Unk_8c6820;
struct Unk_23bb228 {
    void Unk_8c6830();
    u8 _0[0x68];
    void* field_68;
    u64 field_70;
    u8 _78[0x8];
    void* field_80;
    u8 _88[0x38];
    u32 field_c0;
    bool field_c4;
    u8 _c5[0x1];
    bool field_c6;
    u8 _c7[0x31];
    bool field_f8;
};
PKMN_OFFSET_ASSERT(Unk_23bb228, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23bb228, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23bb228, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23bb228, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23bb228, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_23bb228, field_c6, 0xc6);
PKMN_OFFSET_ASSERT(Unk_23bb228, field_f8, 0xf8);
struct Unk_8c8b10_Self_a8;
struct Unk_8c8b10_Self_b8;
struct Unk_8c8b10_Local80 {
    Unk_8c8b10_Self_a8* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_8c8b10_Self_b8* field_10;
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
PKMN_OFFSET_ASSERT(Unk_8c8b10_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8c8b10_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8c8b10_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8c8b10_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8c8b10_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8c8b10_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8c8b10_Local80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8c8b10_Local80, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_8c8b10_Local80, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_8c8b10_Local80, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8c8b10_Local80, field_48, 0x48);
struct Unk_8c8b10_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8c8b10_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8c8b10_Self {
    u8 _0[0x68];
    void* field_68;
    void* field_70;
    void* field_78;
    void* field_80;
    u8 _88[0x20];
    Unk_8c8b10_Self_a8* field_a8;
    void* field_b0;
    Unk_8c8b10_Self_b8* field_b8;
    u8 _c0[0x6];
    u8 field_c6;
};
PKMN_OFFSET_ASSERT(Unk_8c8b10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8c8b10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_8c8b10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8c8b10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8c8b10_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_8c8b10_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_8c8b10_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_8c8b10_Self, field_c6, 0xc6);
struct Unk_8c8b10_S0 {
    u8 _0[0xc8];
    u8 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_8c8b10_S0, field_c8, 0xc8);
struct Unk_8c8b10_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c8b10_Self_a8, field_48, 0x48);
struct Unk_8c8b10_Self_b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c8b10_Self_b8, field_48, 0x48);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u64 Unk_7cc890(const Unk_7c2d80_Main*, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u32 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
u32 Unk_7cb3b0_call(const Unk_7cb3b0*, u32, u32);
u32 Unk_8c6820_getField5c(const Unk_8c6820*);
void* Unk_7d72b0_getField340(const Unk_7d72b0*);
u64 Unk_7fc450(Unk_7fc430_Party*, u8);
u64 Unk_7ed5e0(Unk_7ecc90_Con*, u8);
u8 Unk_8c6810_getField64(const Unk_8c6810*);
void Unk_8c1b50(Unk_23bab98*, const Unk_8c1b50_Args*);

// 0x71008c8880
void Unk_8c8880(void* a0, void* a1) {
    void* p0 = static_cast<Unk_23bb228*>(a0)->field_68;
    u64 r0 = Unk_7cc890(static_cast<const Unk_7c2d80_Main*>(p0),
                        static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))));
    static_cast<Unk_23bb228*>(a0)->field_80 = a1;
    static_cast<Unk_23bb228*>(a0)->field_70 = r0;
    static_cast<Unk_23bb228*>(a0)->field_c4 = false;
    static_cast<Unk_23bb228*>(a0)->field_c0 = 0;
    static_cast<Unk_23bb228*>(a0)->field_c6 = false;
    static_cast<Unk_23bb228*>(a0)->field_f8 = false;
    static_cast<Unk_23bb228*>(a0)->Unk_8c6830();
}

// 0x71008c8b10
Unk_8c8b10_Self_a8* Unk_8c8b10(void* a0) {
    Unk_8c8b10_Self* self = static_cast<Unk_8c8b10_Self*>(a0);
    void* p0 = self->field_78;
    void* r0 = Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(p0));
    void* p1 = self->field_80;
    void* p2 = self->field_68;
    u32 r1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p1));
    u32 r2 = Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(p2), static_cast<Unk_7ecc90_Con*>(r0),
                        static_cast<u8>(r1));
    void* p3 = self->field_68;
    u32 r3 = Unk_7cb3b0_call(static_cast<const Unk_7cb3b0*>(p3), r2, 0);
    Unk_8c8b10_Local80 l0;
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
    Unk_8c8b10_Self_a8* p4 = self->field_a8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_8c8b10_Self_a8_48*>(&p4->field_48)->vf2();
    }
    l0.field_0 = p4;
    u32 r4 = Unk_8c6820_getField5c(reinterpret_cast<const Unk_8c6820*>(self));
    l0.field_8 = r4;
    Unk_8c8b10_Self_b8* p5 = self->field_b8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_8c8b10_Self_b8_48*>(&p5->field_48)->vf2();
    }
    l0.field_10 = p5;
    u8 v0 = self->field_c6;
    void* p6 = self->field_70;
    u8 v1 =
        reinterpret_cast<Unk_8c8b10_S0*>(reinterpret_cast<u64>(self) + (static_cast<u64>(v0) << 3))
            ->field_c8;
    void* r5 = Unk_7d72b0_getField340(static_cast<const Unk_7d72b0*>(p6));
    u64 r6 = Unk_7fc450(static_cast<Unk_7fc430_Party*>(r5), v1);
    l0.field_40 = r6;
    void* p7 = self->field_80;
    l0.field_20 = p7;
    u64 r7 = Unk_7ed5e0(static_cast<Unk_7ecc90_Con*>(r0), static_cast<u8>(r3));
    l0.field_28 = r7;
    u8 r8 = Unk_8c6810_getField64(reinterpret_cast<const Unk_8c6810*>(self));
    l0.field_18 = r8;
    void* p8 = self->field_b0;
    Unk_8c1b50(static_cast<Unk_23bab98*>(p8), reinterpret_cast<const Unk_8c1b50_Args*>(&l0));
    Unk_8c8b10_Self_b8* p9 = l0.field_10;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_8c8b10_Self_b8_48*>(&p9->field_48)->vf3();
        l0.field_10 = nullptr;
    }
    Unk_8c8b10_Self_a8* p10 = l0.field_0;
    if (p10 != nullptr) {
        u64 r9 = reinterpret_cast<Unk_8c8b10_Self_a8_48*>(&p10->field_48)->vf3();
        l0.field_0 = nullptr;
        return reinterpret_cast<Unk_8c8b10_Self_a8*>(r9);
    }
    return p10;
}
