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
    u8 _8[0x30];
    u64 _38;
    u64 _40;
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
    u64 _58;
    u64 _60;
    u64 _68;
    u64 _70;
    u8 _78[0x10];
};
struct Unk_f3f130_Self_88;
struct Unk_f3f130_Self_90;
struct Unk_13a10f0;
struct Unk_f3f130_Self_a0;
struct Unk_23fd658 : Unk_23f4318 {
    ~Unk_23fd658();
    static void operator delete(void*) {}
    Unk_f3f130_Self_88* field_88;
    Unk_f3f130_Self_90* field_90;
    Unk_13a10f0* field_98;
    Unk_f3f130_Self_a0* field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23fd658, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23fd658, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23fd658, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23fd658, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23fd658, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23fd658, field_b0, 0xb0);
struct Unk_13a10f0 {
    ~Unk_13a10f0();
};
struct Unk_f3f130_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f3f130_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3f130_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3f130_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3f130_Self_90, field_48, 0x48);
struct Unk_f3f130_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3f130_Self_88, field_48, 0x48);

// 0x7100f3f130
Unk_23fd658::~Unk_23fd658() {
    Unk_13a10f0* p0 = field_98;
    field_98 = nullptr;
    if (p0 != nullptr) {
        p0->~Unk_13a10f0();
        field_a0->vf3(p0, field_a8, field_b0);
    }
    Unk_f3f130_Self_90* p1 = field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f3f130_Self_90_48*>(&p1->field_48)->vf3();
        field_90 = nullptr;
    }
    Unk_f3f130_Self_88* p2 = field_88;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f3f130_Self_88_48*>(&p2->field_48)->vf3();
        field_88 = nullptr;
    }
}
