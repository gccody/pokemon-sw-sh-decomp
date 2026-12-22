// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f9e4e0_Self_58;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_f9e4e0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
struct Unk_f9e4e0_Self_70;
struct Unk_f9e4e0_Self_78;
struct Unk_f9e4e0_Self_a0;
struct Unk_f9e4e0_Self_a8;
struct Unk_2401d00_60 {
    virtual ~Unk_2401d00_60() {}
    virtual void vf60_2();
    virtual void vf60_3();
    virtual void vf60_4();
    virtual void vf60_5();
    virtual void vf60_6();
    virtual void vf60_7();
    virtual void vf60_8();
    virtual void vf60_9();
};
struct Unk_2401d00_68 {
    virtual void vf68_0();
};
struct Unk_2401d00 : Unk_239a418, Unk_2401d00_60, Unk_2401d00_68 {
    ~Unk_2401d00();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    static void operator delete(void*) {}
    Unk_f9e4e0_Self_70* field_70;
    Unk_f9e4e0_Self_78* field_78;
    u64 field_80;
    u64 field_88;
    u8 _90[0x10];
    Unk_f9e4e0_Self_a0* field_a0;
    Unk_f9e4e0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_2401d00, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2401d00, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2401d00, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2401d00, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2401d00, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2401d00, field_a8, 0xa8);
struct Unk_f9e4e0_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9e4e0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9e4e0_Self_70_18;
struct Unk_f9e4e0_Self_70 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_f9e4e0_Self_70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self_70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self_70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self_70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self_70, field_18, 0x18);
struct Unk_f9e4e0_Self_70_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_f9e4e0_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f9e4e0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9e4e0_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self_a8, field_48, 0x48);
struct Unk_f9e4e0_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self_a0, field_48, 0x48);
struct Unk_f9e4e0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self_58, field_48, 0x48);
inline Unk_239a418::~Unk_239a418() {
    Unk_f9e4e0_Self_58* p0 = static_cast<Unk_2401d00*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f9e4e0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_2401d00*>(this)->field_58 = nullptr;
}

// 0x7100f9e4e0
Unk_2401d00::~Unk_2401d00() {
    Unk_f9e4e0_Self_a8* p1 = field_a8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f9e4e0_Self_a8_48*>(&p1->field_48)->vf3();
        field_a8 = nullptr;
    }
    Unk_f9e4e0_Self_a0* p2 = field_a0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f9e4e0_Self_a0_48*>(&p2->field_48)->vf3();
        field_a0 = nullptr;
    }
    Unk_f9e4e0_Self_70* p3 = field_70;
    field_70 = nullptr;
    if (p3 != nullptr) {
        u64 v0 = p3->field_0;
        if (v0 != 0) {
            p3->field_8 = v0;
            p3->field_18->vf3(v0, p3->field_10 - v0, 8);
        }
        field_78->vf3(p3, field_80, field_88);
    }
}
