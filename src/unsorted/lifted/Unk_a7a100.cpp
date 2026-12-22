// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_a7a100_Self_80;
struct Unk_a7a100_Self_c0;
struct Unk_23f4318 {
    ~Unk_23f4318();
    u8 _0[0x80];
    Unk_a7a100_Self_80* field_80;
    u8 _88[0x38];
    Unk_a7a100_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_c0, 0xc0);
struct Unk_a7a100_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7a100_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7a100_Self_c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a7a100_Self_c0, field_48, 0x48);
struct Unk_a7a100_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a7a100_Self_80, field_48, 0x48);
struct Unk_23c63c8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23c63c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c63c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c63c8 : Unk_23c63c8_0, Unk_23c63c8_48, Unk_23c63c8_50 {
    void vf0();
    Unk_23c63c8() {}
};

// 0x7100a7a100
void Unk_a7a100(void* a0) {
    new (a0) Unk_23c63c8;
    Unk_a7a100_Self_c0* p0 = static_cast<Unk_23f4318*>(a0)->field_c0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a7a100_Self_c0_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_c0 = nullptr;
    }
    Unk_a7a100_Self_80* p1 = static_cast<Unk_23f4318*>(a0)->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a7a100_Self_80_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_80 = nullptr;
    }
    static_cast<Unk_23f4318*>(a0)->~Unk_23f4318();
}
