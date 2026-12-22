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
    u8 _58[0x598];
};
struct Unk_c31b50_Self_5f0;
struct Unk_23da638 : Unk_23f4660 {
    ~Unk_23da638();
    static void operator delete(void*) {}
    Unk_c31b50_Self_5f0* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_23da638, field_5f0, 0x5f0);
struct Unk_c31b50_Self_5f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c31b50_Self_5f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c31b50_Self_5f0, field_48, 0x48);
struct Unk_c32280_Self_58;
struct Unk_c32280_Self_90;
struct Unk_c32280_Self_a0;
struct Unk_c32280_Self_d0;
struct Unk_c32280_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c32280_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_c32280_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_c32280_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c32280_Self_58, field_48, 0x48);

// 0x7100c31b50
Unk_23da638::~Unk_23da638() {
    Unk_c31b50_Self_5f0* p0 = field_5f0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c31b50_Self_5f0_48*>(&p0->field_48)->vf3();
        field_5f0 = nullptr;
    }
}
