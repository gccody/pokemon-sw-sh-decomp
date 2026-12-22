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
    u8 _8[0x8];
    u64 _10;
    u64 _18;
    u8 _20[0x8];
    u64 _28;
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
    u8 _58[0x8];
};
struct Unk_1255690_Self_60;
struct Unk_1255690_Self_78;
struct Unk_2426fc8 : Unk_23f4318 {
    ~Unk_2426fc8();
    static void operator delete(void*) {}
    Unk_1255690_Self_60* field_60;
    u8 _68[0x10];
    Unk_1255690_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_2426fc8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2426fc8, field_78, 0x78);
struct Unk_1255690_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1255690_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1255690_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1255690_Self_78, field_48, 0x48);
struct Unk_1255690_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1255690_Self_60, field_48, 0x48);

// 0x7101255690
Unk_2426fc8::~Unk_2426fc8() {
    Unk_1255690_Self_78* p0 = field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1255690_Self_78_48*>(&p0->field_48)->vf3();
        field_78 = nullptr;
    }
    Unk_1255690_Self_60* p1 = field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1255690_Self_60_48*>(&p1->field_48)->vf3();
        field_60 = nullptr;
    }
}
