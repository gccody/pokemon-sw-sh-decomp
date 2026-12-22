// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4318_0 {
    virtual ~Unk_23f4318_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual ~Unk_23f4318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4318_50() {}
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    ~Unk_23f4318();
    u8 _58[0x8];
};
struct Unk_143daf0_Self_60;
struct Unk_143daf0_Self_68;
struct Unk_143daf0_Self_80;
struct Unk_143daf0_Self_98;
struct Unk_143daf0_Self_a0;
struct Unk_143daf0_Self_c0;
struct Unk_243b980 : Unk_23f4318 {
    ~Unk_243b980();
    static void operator delete(void*) {}
    Unk_143daf0_Self_60* field_60;
    Unk_143daf0_Self_68* field_68;
    Unk_143daf0_Self_68* field_70;
    u64 field_78;
    Unk_143daf0_Self_80* field_80;
    u8 _88[0x10];
    Unk_143daf0_Self_98* field_98;
    Unk_143daf0_Self_a0* field_a0;
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x8];
    Unk_143daf0_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_243b980, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_243b980, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_243b980, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_243b980, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_243b980, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_243b980, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_243b980, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_243b980, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_243b980, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_243b980, field_c0, 0xc0);
struct Unk_143daf0_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_143daf0_Self_98_18;
struct Unk_143daf0_Self_98 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_143daf0_Self_98_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_143daf0_Self_98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_143daf0_Self_98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_143daf0_Self_98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_143daf0_Self_98, field_18, 0x18);
struct Unk_143daf0_Self_98_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_143daf0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_143daf0_Self_68_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_143daf0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_143daf0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_143daf0_Self_68 {};
struct Unk_143daf0_Self_c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_143daf0_Self_c0, field_48, 0x48);
struct Unk_143daf0_Self_68_m8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_143daf0_Self_68_m8, field_48, 0x48);
struct Unk_143daf0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_143daf0_Self_60, field_48, 0x48);

// 0x710143daf0
Unk_243b980::~Unk_243b980() {
    Unk_143daf0_Self_c0* p0 = field_c0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_143daf0_Self_c0_48*>(&p0->field_48)->vf3();
        field_c0 = nullptr;
    }
    Unk_143daf0_Self_98* p1 = field_98;
    field_98 = nullptr;
    if (p1 != nullptr) {
        u64 v0 = p1->field_0;
        if (v0 != 0) {
            p1->field_8 = v0;
            p1->field_18->vf3(v0, p1->field_10 - v0, 8);
        }
        field_a0->vf3(p1, field_a8, field_b0);
    }
    Unk_143daf0_Self_68* p2 = field_68;
    if (p2 != nullptr) {
        Unk_143daf0_Self_68* p3 = field_70;
        if (p3 != p2) {
            Unk_143daf0_Self_68* p4 = p3;
            Unk_143daf0_Self_68* p5 = p3;
            do {
                Unk_143daf0_Self_68_m8* p6 =
                    *reinterpret_cast<Unk_143daf0_Self_68_m8**>(reinterpret_cast<u8*>(p5) - 0x8);
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_143daf0_Self_68_m8_48*>(&p6->field_48)->vf3();
                    *reinterpret_cast<Unk_143daf0_Self_68_m8**>(reinterpret_cast<u8*>(p4) - 0x8) =
                        nullptr;
                }
                p4 = reinterpret_cast<Unk_143daf0_Self_68*>(reinterpret_cast<u8*>(p5) - 0x8);
                p5 = reinterpret_cast<Unk_143daf0_Self_68*>(reinterpret_cast<u8*>(p5) - 0x8);
            } while (p2 != p5);
        }
        void* p7 = field_68;
        field_70 = p2;
        field_80->vf3(p7, field_78 - reinterpret_cast<u64>(p7), 8);
    }
    Unk_143daf0_Self_60* p8 = field_60;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_143daf0_Self_60_48*>(&p8->field_48)->vf3();
        field_60 = nullptr;
    }
}
