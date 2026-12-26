// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1311c60;
struct Unk_14abe00_Parts;
struct Unk_14d9fe0;
struct Unk_239a418;
struct Unk_aef9f0_Self_848;
struct Unk_23c9470 {
    ~Unk_23c9470();
    u64 _0[0x109];
    Unk_aef9f0_Self_848* field_848;
};
PKMN_OFFSET_ASSERT(Unk_23c9470, field_848, 0x848);
struct Unk_aef9f0_Self_848_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aef9f0_Self_848 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aef9f0_Self_848, field_48, 0x48);
struct Unk_23c9ec8_0 {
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
    u8 _8[0x40];
};
struct Unk_23c9ec8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c9ec8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c9ec8 : Unk_23c9ec8_0, Unk_23c9ec8_48, Unk_23c9ec8_50 {
    void vf0();
    Unk_23c9ec8() {}
};
struct Unk_af4c90_Self_5f8_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_af4c90_Self_5f8_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_af4c90_Self_5f8_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_af4c90_Self_5f8;
struct Unk_af4c90_Self {
    u64 _0[0xbc];
    void* field_5e0;
    u8 _5e8[0x10];
    Unk_af4c90_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_af4c90_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_af4c90_Self, field_5f8, 0x5f8);
struct Unk_af4c90_Self_5f8_2e0;
struct Unk_af4c90_Self_5f8_2e8;
struct Unk_af4c90_Self_5f8_2f0;
struct Unk_af4c90_Self_5f8 {
    u64 _0[0x5c];
    Unk_af4c90_Self_5f8_2e0* field_2e0;
    Unk_af4c90_Self_5f8_2e8* field_2e8;
    Unk_af4c90_Self_5f8_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_af4c90_Self_5f8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_af4c90_Self_5f8, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_af4c90_Self_5f8, field_2f0, 0x2f0);
struct Unk_af4c90_Self_5f8_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_af4c90_Self_5f8_2e8, field_48, 0x48);
struct Unk_af4c90_Self_5f8_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_af4c90_Self_5f8_2e0, field_48, 0x48);
struct Unk_af4c90_Self_5f8_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_af4c90_Self_5f8_2f0, field_48, 0x48);
struct Unk_afa7f0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_afa7f0_Self_8, field_54, 0x54);
struct Unk_afa7f0_Self_0 {
    u64 _0[0x11];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_afa7f0_Self_0, field_88, 0x88);
struct Unk_afa7f0_Self {
    Unk_afa7f0_Self_0* field_0;
    Unk_afa7f0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_afa7f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_afa7f0_Self, field_8, 0x8);
struct Unk_afa8c0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_afa8c0_Self_8, field_54, 0x54);
struct Unk_afa8c0_Self_0 {
    u64 _0[0x11];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_afa8c0_Self_0, field_88, 0x88);
struct Unk_afa8c0_Self {
    Unk_afa8c0_Self_0* field_0;
    Unk_afa8c0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_afa8c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_afa8c0_Self, field_8, 0x8);
struct Unk_afa990_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_afa990_Self_8, field_54, 0x54);
struct Unk_afa990_Self_0 {
    u32 _0[0x23];
    u8 field_8c;
    u8 _8d[0x3];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_afa990_Self_0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_afa990_Self_0, field_90, 0x90);
struct Unk_afa990_Self {
    Unk_afa990_Self_0* field_0;
    Unk_afa990_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_afa990_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_afa990_Self, field_8, 0x8);
struct Unk_afaa60_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_afaa60_Self_8, field_54, 0x54);
struct Unk_afaa60_Self_0 {
    u32 _0[0x23];
    u8 field_8c;
    u8 _8d[0x3];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_afaa60_Self_0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_afaa60_Self_0, field_90, 0x90);
struct Unk_afaa60_Self {
    Unk_afaa60_Self_0* field_0;
    Unk_afaa60_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_afaa60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_afaa60_Self, field_8, 0x8);
void Unk_14d9fe0_call(const Unk_14d9fe0*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// 0x7100aef9f0
void Unk_aef9f0(void* a0) {
    new (a0) Unk_23c9ec8;
    Unk_aef9f0_Self_848* p0 = static_cast<Unk_23c9470*>(a0)->field_848;
    if (p0 != nullptr) {
        Unk_14d9fe0_call(reinterpret_cast<const Unk_14d9fe0*>(p0));
        Unk_aef9f0_Self_848* p1 = static_cast<Unk_23c9470*>(a0)->field_848;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_aef9f0_Self_848_48*>(&p1->field_48)->vf3();
            static_cast<Unk_23c9470*>(a0)->field_848 = nullptr;
        }
    }
    static_cast<Unk_23c9470*>(a0)->~Unk_23c9470();
}

// 0x7100af4c90
void Unk_af4c90(void* a0, u32 a1) {
    Unk_af4c90_Self* self = static_cast<Unk_af4c90_Self*>(a0);
    u64 l0;
    l0 = a1 == 0 ? 0xcfb45f7f00dd6fc4 : 0xcfb4627f00dd74dd;
    Unk_af4c90_Self_5f8* p0 = self->field_5f8;
    void* p1 = self->field_5e0;
    Unk_af4c90_Self_5f8_2e8* p2 = p0->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_af4c90_Self_5f8_2e8_48*>(&p2->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(p1), &l0, reinterpret_cast<Unk_239a418*>(p2));
        reinterpret_cast<Unk_af4c90_Self_5f8_2e8_48*>(&p2->field_48)->vf3();
    } else {
        Unk_67d450(static_cast<Unk_239a418*>(p1), &l0, nullptr);
    }
    Unk_af4c90_Self_5f8_2e0* p3 = self->field_5f8->field_2e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_af4c90_Self_5f8_2e0_48*>(&p3->field_48)->vf2();
    }
    Unk_af4c90_Self_5f8* p4 = self->field_5f8;
    Unk_af4c90_Self_5f8_2f0* p5 = p4->field_2f0;
    Unk_af4c90_Self_5f8* p7;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_af4c90_Self_5f8_2f0_48*>(&p5->field_48)->vf2();
        Unk_af4c90_Self_5f8* p6 = self->field_5f8;
        p7 = p6;
    } else {
        p7 = p4;
    }
    Unk_af4c90_Self_5f8_2e8* p8 = p7->field_2e8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_af4c90_Self_5f8_2e8_48*>(&p8->field_48)->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p3), p5, *reinterpret_cast<Unk_239a418*>(p8));
    reinterpret_cast<Unk_af4c90_Self_5f8_2e8_48*>(&p8->field_48)->vf3();
    if (p5 != nullptr) {
        reinterpret_cast<Unk_af4c90_Self_5f8_2f0_48*>(&p5->field_48)->vf3();
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_af4c90_Self_5f8_2e0_48*>(&p3->field_48)->vf3();
    }
    u64 l1;
    l1 = 0x88ddc94443186aea;
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_5f8), reinterpret_cast<u64>(&l1),
                0xa);
}

// 0x7100afa7f0
void Unk_afa7f0(void* a0) {
    Unk_afa7f0_Self* self = static_cast<Unk_afa7f0_Self*>(a0);
    Unk_afa7f0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_afa7f0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_88 = 0x12;
}

// 0x7100afa8c0
void Unk_afa8c0(void* a0) {
    Unk_afa8c0_Self* self = static_cast<Unk_afa8c0_Self*>(a0);
    Unk_afa8c0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_afa8c0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_88 = 0x16;
}

// 0x7100afa990
void Unk_afa990(void* a0) {
    Unk_afa990_Self* self = static_cast<Unk_afa990_Self*>(a0);
    Unk_afa990_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_afa990_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_90 = 0x14;
    p1->field_8c = 1;
}

// 0x7100afaa60
void Unk_afaa60(void* a0) {
    Unk_afaa60_Self* self = static_cast<Unk_afaa60_Self*>(a0);
    Unk_afaa60_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_afaa60_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_90 = 0x16;
    p1->field_8c = 1;
}
