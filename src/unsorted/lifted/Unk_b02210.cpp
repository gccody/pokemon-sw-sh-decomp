// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f43c8_0 {
    virtual ~Unk_23f43c8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x38];
    u64 _40;
};
struct Unk_23f43c8_48 {
    virtual ~Unk_23f43c8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual ~Unk_23f43c8_50() {}
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    ~Unk_23f43c8();
    u64 _58;
    u8 _60[0x30];
};
struct Unk_b02210_Self_90;
struct Unk_b02210_Self_98;
struct Unk_23cd628 : Unk_23f43c8 {
    ~Unk_23cd628();
    static void operator delete(void*) {}
    Unk_b02210_Self_90* field_90;
    Unk_b02210_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_23cd628, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23cd628, field_98, 0x98);
struct Unk_b02210_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b02210_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b02210_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b02210_Self_98, field_48, 0x48);
struct Unk_b02210_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b02210_Self_90, field_48, 0x48);

// 0x7100b02210
Unk_23cd628::~Unk_23cd628() {
    Unk_b02210_Self_98* p0 = field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b02210_Self_98_48*>(&p0->field_48)->vf3();
        field_98 = nullptr;
    }
    Unk_b02210_Self_90* p1 = field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b02210_Self_90_48*>(&p1->field_48)->vf3();
        field_90 = nullptr;
    }
}
