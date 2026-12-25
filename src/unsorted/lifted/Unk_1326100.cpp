// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_1326100_Self_700;
struct Unk_1326100_Self_708;
struct Unk_1326100_Self_710;
struct Unk_1326100_Self_718;
struct Unk_23f41d0 {
    Unk_23f41d0(Unk_239a418_Allocator*);
    u8 _0[0x550];
    u8 field_550[0x1b0];
    Unk_1326100_Self_700* field_700;
    Unk_1326100_Self_708* field_708;
    Unk_1326100_Self_710* field_710;
    Unk_1326100_Self_718* field_718;
    u64 field_720;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_720, 0x720);
struct Unk_2430508 {
    Unk_2430508();
};
struct Unk_1326100_Self_700_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1326100_Self_708_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1326100_Self_710_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1326100_Self_718_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1326100_Self_718* vf2();
};
struct Unk_1326100_Arg2 {
    Unk_1326100_Self_700* field_0;
    Unk_1326100_Self_708* field_8;
    Unk_1326100_Self_710* field_10;
    Unk_1326100_Self_718* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1326100_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1326100_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1326100_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1326100_Arg2, field_18, 0x18);
struct Unk_1326100_Self_700 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1326100_Self_700, field_48, 0x48);
struct Unk_1326100_Self_708 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1326100_Self_708, field_48, 0x48);
struct Unk_1326100_Self_710 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1326100_Self_710, field_48, 0x48);
struct Unk_1326100_Self_718 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1326100_Self_718, field_48, 0x48);
struct Unk_24303c0_0 {
    virtual ~Unk_24303c0_0();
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
    u8 _8[0x40];
};
struct Unk_24303c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24303c0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24303c0 : Unk_24303c0_0, Unk_24303c0_48, Unk_24303c0_50 {
    ~Unk_24303c0();
    Unk_24303c0() {}
};
struct Unk_1329790_Self {
    u8 _0[0x70];
    void* field_70;
    u8 _78[0x8];
    void* field_80;
    u8 _88[0x8];
    void* field_90;
    u8 _98[0x8];
    void* field_a0;
    u8 _a8[0x8];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1329790_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1329790_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1329790_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1329790_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1329790_Self, field_b0, 0xb0);
struct Unk_13297f0_Self {
    u8 _0[0x60];
    u32 field_60;
    u8 _64[0x4];
    u32 field_68;
    u8 _6c[0x4];
    void* field_70;
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    u32 field_88;
    u8 _8c[0x4];
    void* field_90;
    u32 field_98;
    u8 _9c[0x4];
    void* field_a0;
    u32 field_a8;
    u8 _ac[0x4];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_13297f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13297f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13297f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_13297f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13297f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13297f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13297f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_13297f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_13297f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_13297f0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_13297f0_Self, field_b0, 0xb0);
struct Unk_132b6a0_Self {
    u8 _0[0x5e8];
    u8 field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_132b6a0_Self, field_5e8, 0x5e8);
bool Unk_eb6530(void*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_e80580(u64, bool, bool);

// 0x7101326100
Unk_1326100_Self_718* Unk_1326100(void* a0, void* a1, void* a2) {
    Unk_1326100_Arg2* p2_ = static_cast<Unk_1326100_Arg2*>(a2);
    new (a0) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(a1));
    new (a0) Unk_24303c0;
    new (reinterpret_cast<Unk_2430508*>(static_cast<Unk_23f41d0*>(a0)->field_550)) Unk_2430508();
    Unk_1326100_Self_700* p0 = p2_->field_0;
    static_cast<Unk_23f41d0*>(a0)->field_700 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1326100_Self_700_48*>(&p0->field_48)->vf2();
    }
    Unk_1326100_Self_708* p1 = p2_->field_8;
    static_cast<Unk_23f41d0*>(a0)->field_708 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1326100_Self_708_48*>(&p1->field_48)->vf2();
    }
    Unk_1326100_Self_710* p2 = p2_->field_10;
    static_cast<Unk_23f41d0*>(a0)->field_710 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1326100_Self_710_48*>(&p2->field_48)->vf2();
    }
    Unk_1326100_Self_718* p3 = p2_->field_18;
    static_cast<Unk_23f41d0*>(a0)->field_718 = p3;
    Unk_1326100_Self_718* p4;
    if (p3 != nullptr) {
        Unk_1326100_Self_718* r0 = reinterpret_cast<Unk_1326100_Self_718_48*>(&p3->field_48)->vf2();
        p4 = r0;
    } else {
        p4 = p3;
    }
    static_cast<Unk_23f41d0*>(a0)->field_720 = 0;
    return p4;
}

// 0x7101329790
bool Unk_1329790(void* a0) {
    Unk_1329790_Self* self = static_cast<Unk_1329790_Self*>(a0);
    if (Unk_eb6530(self->field_70)) {
        return true;
    }
    if (Unk_eb6530(self->field_80)) {
        return true;
    }
    if (Unk_eb6530(self->field_90)) {
        return true;
    }
    if (Unk_eb6530(self->field_a0)) {
        return true;
    }
    return Unk_eb6530(self->field_b0);
}

// 0x71013297f0
void Unk_13297f0(void* a0) {
    Unk_13297f0_Self* self = static_cast<Unk_13297f0_Self*>(a0);
    self->field_60 = 0;
    if (self->field_68 == 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_70), 1);
    }
    self->field_68 = 0;
    if (self->field_78 == 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80), self->field_60 != 0 ? 3 : 1);
    }
    self->field_78 = 0;
    if (self->field_88 == 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_90), self->field_60 != 0 ? 3 : 1);
    }
    self->field_88 = 0;
    if (self->field_98 == 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_a0), self->field_60 != 0 ? 3 : 1);
    }
    self->field_98 = 0;
    if (self->field_a8 != 1) {
        self->field_a8 = 0;
        return;
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_b0), self->field_60 != 0 ? 3 : 1);
    self->field_a8 = 0;
}

// 0x710132b6a0
void Unk_132b6a0(void* a0) {
    Unk_132b6a0_Self* self = static_cast<Unk_132b6a0_Self*>(a0);
    if (self->field_5e8 != 0) {
        self->field_5e8 = 0;
    }
    Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
}
