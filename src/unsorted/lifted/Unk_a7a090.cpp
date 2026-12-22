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
    u8 _8[0x28];
    u64 _30;
    u64 _38;
    u8 _40[0x8];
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
    u8 _58[0x18];
    u64 _70;
    u64 _78;
};
struct Unk_a7a090_Self_80;
struct Unk_a7a090_Self_c0;
struct Unk_23c63c8 : Unk_23f4318 {
    ~Unk_23c63c8();
    static void operator delete(void*) {}
    Unk_a7a090_Self_80* field_80;
    u8 _88[0x38];
    Unk_a7a090_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23c63c8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c63c8, field_c0, 0xc0);
struct Unk_a7a090_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7a090_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7a090_Self_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a7a090_Self_c0, field_48, 0x48);
struct Unk_a7a090_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a7a090_Self_80, field_48, 0x48);

// 0x7100a7a090
Unk_23c63c8::~Unk_23c63c8() {
    Unk_a7a090_Self_c0* p0 = field_c0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a7a090_Self_c0_48*>(&p0->field_48)->vf3();
        field_c0 = nullptr;
    }
    Unk_a7a090_Self_80* p1 = field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a7a090_Self_80_48*>(&p1->field_48)->vf3();
        field_80 = nullptr;
    }
}
