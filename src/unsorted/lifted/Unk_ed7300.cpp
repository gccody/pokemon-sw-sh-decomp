// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_ee72b0_Owner;
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ed7300_Local48_0;
struct Unk_ed7300_Local48 {
    Unk_ed7300_Local48() {}
    Unk_ed7300_Local48(const Unk_ed7300_Local48&);
    Unk_ed7300_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ed7300_Local48, field_0, 0x0);
struct Unk_ed7300_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_ed7300_Self_f0_b0;
struct Unk_23f8680 {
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
    virtual void vf14(u32, u32);
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x60];
    Unk_ed7300_Self_f0_b0* field_b0;
    u8 _b8[0x78];
    Unk_ed7300_Local48_0* field_130;
    u8 _138[0xd0];
    u8 field_208;
};
PKMN_OFFSET_ASSERT(Unk_23f8680, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23f8680, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f8680, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23f8680, field_208, 0x208);
struct Unk_ed7300_Self_200_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7300_Self_f0;
struct Unk_ed7300_Self_1f8;
struct Unk_ed7300_Self {
    u64 _0[0xc];
    void* field_60;
    u64 field_68;
    u8 _70[0x80];
    Unk_ed7300_Self_f0* field_f0;
    u8 _f8[0x100];
    Unk_ed7300_Self_1f8* field_1f8;
    Unk_23f8680* field_200;
};
PKMN_OFFSET_ASSERT(Unk_ed7300_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ed7300_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ed7300_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ed7300_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_ed7300_Self, field_200, 0x200);
struct Unk_ed7300_Self_f0_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed7300_Local240 {
    u64 _0[0x3f];
};
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_ed7300_Self_f0 {
    u64 _0[0x16];
    Unk_ed7300_Self_f0_b0* field_b0;
    u8 _b8[0x78];
    Unk_ed7300_Local48_0* field_130;
};
PKMN_OFFSET_ASSERT(Unk_ed7300_Self_f0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ed7300_Self_f0, field_130, 0x130);
struct Unk_ed7300_Self_1f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed7300_Self_1f8, field_b0, 0xb0);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_ed7300_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7300_Local48_0, field_48, 0x48);
struct Unk_ed7300_Self_f0_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed7300_Self_f0_b0, field_48, 0x48);
Unk_ed7300_Local48 Unk_ee7300(const Unk_ee72b0_Owner*);
void Unk_eeb5a0(void*, void*, u64);
Unk_ed7300_Local240 Unk_6829a0(u64);
void Unk_eeb530(void*, void*);
void Unk_682dd0(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100ed7300
u64 Unk_ed7300(void* a0, void* a1, u64 a2) {
    Unk_ed7300_Self* self = static_cast<Unk_ed7300_Self*>(a0);
    Unk_24ba5a8_Data_0_88* p0 = Unk_24ba5a8->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p0->field_48)->vf2();
    }
    Unk_ed7300_Self_f0_b0* p1 = self->field_f0->field_b0;
    Unk_ed7300_Local48 l0 = Unk_ee7300(reinterpret_cast<const Unk_ee72b0_Owner*>(p0));
    Unk_ed7300_Self_f0_b0* p6;
    if (self->field_68 != 0) {
        Unk_ed7300_Self_f0* p2 = self->field_f0;
        Unk_ed7300_Self_f0_b0* p3 = p2->field_b0;
        Unk_ed7300_Local48_0* p4 = p2->field_130;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_ed7300_Local48_0_48*>(&p4->field_48)->vf2();
        }
        Unk_ed7300_Local48_0* p5 = l0.field_0;
        l0.field_0 = p4;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_ed7300_Local48_0_48*>(&p5->field_48)->vf3();
            p6 = p3;
        } else {
            p6 = p3;
        }
    } else {
        p6 = p1;
    }
    u64 v0 = self->field_1f8->field_b0;
    Unk_23f8680* r0 = Unk_New().Create<Unk_23f8680>(static_cast<Unk_239a418_Allocator*>(a1));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ed7300_Self_200_48*>(&r0->field_48)->vf2();
    }
    Unk_23f8680* p7 = self->field_200;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ed7300_Self_200_48*>(&p7->field_48)->vf3();
        self->field_200 = nullptr;
    }
    self->field_200 = r0;
    Unk_eeb5a0(r0, self->field_60, v0);
    self->field_200->field_208 = 1;
    Unk_23f8680* p8 = self->field_200;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ed7300_Self_f0_b0_48*>(&p6->field_48)->vf2();
    }
    Unk_ed7300_Self_f0_b0* p9 = p8->field_b0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_ed7300_Self_f0_b0_48*>(&p9->field_48)->vf3();
        p8->field_b0 = nullptr;
    }
    p8->field_b0 = p6;
    Unk_23f8680* p10 = self->field_200;
    Unk_ed7300_Local48_0* p11 = l0.field_0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_ed7300_Local48_0_48*>(&p11->field_48)->vf2();
    }
    Unk_ed7300_Local48_0* p12 = p10->field_130;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_ed7300_Local48_0_48*>(&p12->field_48)->vf3();
        p10->field_130 = nullptr;
    }
    p10->field_130 = p11;
    Unk_23f8680* p13 = self->field_200;
    Unk_ed7300_Local240 l1 = Unk_6829a0(reinterpret_cast<u64>(p6));
    Unk_eeb530(p13, &l1);
    Unk_682dd0(&l1);
    self->field_200->vf14(1, 0);
    Unk_ed7300_Local48_0* p14 = l0.field_0;
    u64 v1;
    if (p14 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_ed7300_Local48_0_48*>(&p14->field_48)->vf3();
        l0.field_0 = nullptr;
        v1 = r1;
    } else {
        v1 = 0;
    }
    if (p0 == nullptr) {
        return v1;
    }
    return reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p0->field_48)->vf3();
}
