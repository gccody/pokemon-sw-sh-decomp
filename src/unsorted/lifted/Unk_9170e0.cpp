// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_23f4660_50 {
    virtual void vf6();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x530];
    u64 _588;
    u64 _590;
    u64 _598;
    u64 _5a0;
    u64 _5a8;
    u8 _5b0[0x20];
};
struct Unk_9170e0_Self_5d8;
struct Unk_23be058 : Unk_23f4660 {
    ~Unk_23be058();
    static void operator delete(void*) {}
    u64 field_5d0;
    Unk_9170e0_Self_5d8* field_5d8;
    u64 field_5e0;
    u64 field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_23be058, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23be058, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23be058, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23be058, field_5e8, 0x5e8);
struct Unk_9170e0_S0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 _20[0x60];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 _a0[0x160];
};
PKMN_OFFSET_ASSERT(Unk_9170e0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9170e0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9170e0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9170e0_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9170e0_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_9170e0_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_9170e0_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9170e0_S0, field_98, 0x98);
struct Unk_9170e0_Self_5d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_23bd7f8 {
    virtual ~Unk_23bd7f8();
    virtual void vf2();
    Unk_23bd7f8() {}
};

// 0x71009170e0
Unk_23be058::~Unk_23be058() {
    u64 v0 = field_5d0;
    field_5d0 = 0;
    if (v0 != 0) {
        u64 v1 = field_5e0 >> 9;
        u64 v2 = 0;
        while (v1 != v2) {
            new (reinterpret_cast<u8*>(
                     &static_cast<Unk_9170e0_S0*>(reinterpret_cast<void*>(v0 + 0xf0))[v2]) +
                 0xa0 - 0x190) Unk_23bd7f8;
            u64 v3 = static_cast<Unk_9170e0_S0*>(reinterpret_cast<void*>(v0 + 0xf0))[v2].field_88;
            Unk_9170e0_S0* p0 =
                &static_cast<Unk_9170e0_S0*>(reinterpret_cast<void*>(v0 + 0xf0))[v2];
            if (v3 != 0) {
                p0->field_90 = 0;
                p0->field_98 = 0;
                p0->field_80 = 0;
                p0->field_88 = 0;
                reinterpret_cast<void (*)(void*)>(v3)(reinterpret_cast<u8*>(p0) + 0xa0);
            }
            u64 v4 = p0->field_8;
            if (v4 != 0) {
                u8* v5 = reinterpret_cast<u8*>(p0) + 0x20;
                p0->field_10 = 0;
                p0->field_18 = 0;
                p0->field_0 = 0;
                p0->field_8 = 0;
                reinterpret_cast<void (*)(void*)>(v4)(v5);
            }
            v2 = v2 + 1;
        }
        field_5d8->vf3(v0, field_5e0, field_5e8);
    }
}
