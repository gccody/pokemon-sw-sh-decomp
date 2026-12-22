// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x578];
};
struct Unk_f8d820_Self_5e0;
struct Unk_f8d820_Self_5e8;
struct Unk_f8d820_Self_5f0;
struct Unk_f8d820_Self_5f8;
struct Unk_f8d820_Self_600;
struct Unk_f8d820_Self_620;
struct Unk_24013c0_5d0 {
    virtual void vf5d0_0();
    virtual void vf5d0_1();
    virtual void vf5d0_2();
    virtual void vf5d0_3();
    virtual ~Unk_24013c0_5d0() {}
};
struct Unk_24013c0 : Unk_23f4660, Unk_24013c0_5d0 {
    ~Unk_24013c0();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    static void operator delete(void*) {}
    u8 _5d8[0x8];
    Unk_f8d820_Self_5e0* field_5e0;
    Unk_f8d820_Self_5e8* field_5e8;
    Unk_f8d820_Self_5f0* field_5f0;
    Unk_f8d820_Self_5f8* field_5f8;
    Unk_f8d820_Self_600* field_600;
    u64 field_608;
    u64 field_610;
    u8 _618[0x8];
    Unk_f8d820_Self_620* field_620;
};
PKMN_OFFSET_ASSERT(Unk_24013c0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_24013c0, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_24013c0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_24013c0, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_24013c0, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_24013c0, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_24013c0, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_24013c0, field_620, 0x620);
struct Unk_f8d820_Self_620_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f8d820_Self_600 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f8d820_Self_5f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f8d820_Self_5e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f8d820_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f8d820_Self_620 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8d820_Self_620, field_48, 0x48);
struct Unk_f8d820_Self_5f8 {
    u64* field_0;
    u8 _8[0x80];
};
PKMN_OFFSET_ASSERT(Unk_f8d820_Self_5f8, field_0, 0x0);
struct Unk_f8d820_Self_5f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8d820_Self_5f0, field_48, 0x48);
struct Unk_f8d820_Self_5e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8d820_Self_5e8, field_48, 0x48);
struct Unk_f8d820_Self_5e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8d820_Self_5e0, field_48, 0x48);

// 0x7100f8d820
Unk_24013c0::~Unk_24013c0() {
    Unk_f8d820_Self_620* p0 = field_620;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f8d820_Self_620_48*>(&p0->field_48)->vf3();
        field_620 = nullptr;
    }
    Unk_f8d820_Self_5f8* p1 = field_5f8;
    field_5f8 = nullptr;
    if (p1 != nullptr) {
        u64 v0 = field_608;
        if (v0 >= 0x88) {
            Unk_f8d820_Self_5f8* p2 = p1;
            u64 v1 = 0;
            Unk_f8d820_Self_5f8* p3 = p1;
            do {
                reinterpret_cast<void (*)(void*)>(*p3->field_0)(p2);
                p2 = p3 + 1;
                v1 = v1 + 1;
                p3 = p3 + 1;
            } while (v1 < v0 / 0x88);
        }
        field_600->vf3(p1, field_608, field_610);
    }
    Unk_f8d820_Self_5f0* p4 = field_5f0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f8d820_Self_5f0_48*>(&p4->field_48)->vf3();
        field_5f0 = nullptr;
    }
    Unk_f8d820_Self_5e8* p5 = field_5e8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f8d820_Self_5e8_48*>(&p5->field_48)->vf3();
        field_5e8 = nullptr;
    }
    Unk_f8d820_Self_5e0* p6 = field_5e0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f8d820_Self_5e0_48*>(&p6->field_48)->vf3();
        field_5e0 = nullptr;
    }
}
