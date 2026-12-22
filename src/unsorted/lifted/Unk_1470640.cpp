// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_1470640_Self_5d0;
struct Unk_1470640_Self_5d8;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5d0];
    Unk_1470640_Self_5d0* field_5d0;
    Unk_1470640_Self_5d8* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
struct Unk_1470640_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1470640_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1470640_Self_5d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1470640_Self_5d8, field_48, 0x48);
struct Unk_1470640_Self_5d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1470640_Self_5d0, field_48, 0x48);
struct Unk_243dc10_0 {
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
struct Unk_243dc10_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_243dc10_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_243dc10 : Unk_243dc10_0, Unk_243dc10_48, Unk_243dc10_50 {
    void vf0();
    Unk_243dc10() {}
};
struct Unk_1471400_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1471400_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1471400_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1471400_Self_2b0;
struct Unk_1471400_Self {
    u8 _0[0x2b0];
    Unk_1471400_Self_2b0* field_2b0;
    u8 _2b8[0x320];
    void* field_5d8;
    u8 _5e0[0x28];
    void* field_608;
};
PKMN_OFFSET_ASSERT(Unk_1471400_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1471400_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_1471400_Self, field_608, 0x608);
struct Unk_1471400_Self_2b0_2e0;
struct Unk_1471400_Self_2b0_2e8;
struct Unk_1471400_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x290];
    Unk_1471400_Self_2b0_2e0* field_2e0;
    Unk_1471400_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_1471400_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1471400_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_1471400_Self_2b0, field_2e8, 0x2e8);
struct Unk_1471400_Self_2b0_2e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1471400_Self_2b0_2e0, field_48, 0x48);
struct Unk_1471400_Self_2b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1471400_Self_2b0_2e8, field_48, 0x48);
u32 Unk_146cb80(void*, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_13142b0(void*, u32, u32);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// 0x7101470640
void Unk_1470640(void* a0) {
    new (a0) Unk_243dc10;
    Unk_1470640_Self_5d8* p0 = static_cast<Unk_23f4660*>(a0)->field_5d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1470640_Self_5d8_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_5d8 = nullptr;
    }
    Unk_1470640_Self_5d0* p1 = static_cast<Unk_23f4660*>(a0)->field_5d0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1470640_Self_5d0_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_5d0 = nullptr;
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x7101471400
void Unk_1471400(void* a0, u32 a1) {
    Unk_1471400_Self* self = static_cast<Unk_1471400_Self*>(a0);
    Unk_1471400_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1471400_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_1471400_Self_2b0_2e0* p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1471400_Self_2b0_2e0_48*>(&p1->field_48)->vf2();
    }
    Unk_1471400_Self_2b0_2e8* p2 = p0->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1471400_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
    }
    u32 r0 = Unk_146cb80(self->field_5d8, a1);
    void* p3 = self->field_608;
    u64 l0;
    l0 = 0xe50559b8d6f52ec3;
    Unk_67d450(static_cast<Unk_239a418*>(p3), &l0, reinterpret_cast<Unk_239a418*>(p2));
    Unk_13142b0(p1, 0, r0);
    l0 = 0xd36df2b18c96b732;
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&l0), 0xa);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1471400_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1471400_Self_2b0_2e0_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_1471400_Self_2b0_48*>(&p0->field_48)->vf3();
}
