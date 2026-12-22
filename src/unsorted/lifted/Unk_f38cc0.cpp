// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_f38cc0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f38cc0_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f38cc0_Self_2b0;
struct Unk_f38cc0_Self {
    u8 _0[0x2b0];
    Unk_f38cc0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f38cc0_Self, field_2b0, 0x2b0);
struct Unk_f38cc0_Self_2b0_2e8;
struct Unk_f38cc0_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x298];
    Unk_f38cc0_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f38cc0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f38cc0_Self_2b0, field_2e8, 0x2e8);
struct Unk_f38cc0_Self_2b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f38cc0_Self_2b0_2e8, field_48, 0x48);
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_f38f10_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f38f10_Self, field_2b0, 0x2b0);
struct Unk_f38f60_Self {
    u8 _0[0x5e0];
    u64 field_5e0;
    u8 _5e8[0x34];
    u32 field_61c;
};
PKMN_OFFSET_ASSERT(Unk_f38f60_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f38f60_Self, field_61c, 0x61c);
struct Unk_f38f60_Local18 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_f38f60_Local18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f38f60_Local18, field_4, 0x4);
struct Unk_f39680_Self_5d0;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5d0];
    Unk_f39680_Self_5d0* field_5d0;
    u8 _5d8[0x58];
    u8 field_630[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_630, 0x630);
struct Unk_f39680_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f39680_Self_5d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f39680_Self_5d0, field_48, 0x48);
struct Unk_23fd330_0 {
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
    u8 _8[0x40];
};
struct Unk_23fd330_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23fd330_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23fd330 : Unk_23fd330_0, Unk_23fd330_48, Unk_23fd330_50 {
    void vf0();
    Unk_23fd330() {}
};
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_f1d800(void*);

// 0x7100f38cc0
void Unk_f38cc0(void* a0, u64 a1, u64 a2, void* a3, u32 a4) {
    Unk_f38cc0_Self* self = static_cast<Unk_f38cc0_Self*>(a0);
    void** p3_ = static_cast<void**>(a3);
    u64 l0;
    l0 = a1;
    u64 l1;
    l1 = a2;
    void* p0 = *p3_;
    Unk_f38cc0_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f38cc0_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_f38cc0_Self_2b0_2e8* p2 = p1->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f38cc0_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p2));
        reinterpret_cast<Unk_f38cc0_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    } else {
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, nullptr);
    }
    reinterpret_cast<Unk_f38cc0_Self_2b0_48*>(&p1->field_48)->vf3();
    Unk_f38cc0_Self_2b0* p3 = self->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f38cc0_Self_2b0_48*>(&p3->field_48)->vf2();
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p3), reinterpret_cast<u64>(&l1), 0xa);
        reinterpret_cast<Unk_f38cc0_Self_2b0_48*>(&p3->field_48)->vf3();
        return;
    }
    Unk_14ac370(nullptr, reinterpret_cast<u64>(&l1), 0xa);
}

// 0x7100f38f10
void Unk_f38f10(void* a0, u32 a1) {
    Unk_f38f10_Self* self = static_cast<Unk_f38f10_Self*>(a0);
    if ((a1 | 2) != 2) {
        return;
    }
    u64 l0;
    l0 = 0x80a8e808288e407;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 |= 1;
}

// 0x7100f38f60
void Unk_f38f60(void* a0, u32 a1) {
    Unk_f38f60_Self* self = static_cast<Unk_f38f60_Self*>(a0);
    self->field_61c = a1;
    u64 v0 = self->field_5e0;
    Unk_f38f60_Local18 l0;
    l0.field_0 = 0;
    l0.field_4 = a1;
    Unk_14e6550(v0, &l0, 1, 0);
}

// 0x7100f39680
void Unk_f39680(void* a0) {
    new (a0) Unk_23fd330;
    Unk_f1d800(static_cast<Unk_23f4660*>(a0)->field_630);
    Unk_f39680_Self_5d0* p0 = static_cast<Unk_23f4660*>(a0)->field_5d0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f39680_Self_5d0_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_5d0 = nullptr;
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}
