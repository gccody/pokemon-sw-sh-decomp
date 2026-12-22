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
    u8 _8[0x18];
    u64 _20;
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
    u8 _58[0x18];
};
struct Unk_8d27b0_Self_70;
struct Unk_23bb988 : Unk_23f4318 {
    ~Unk_23bb988();
    static void operator delete(void*) {}
    Unk_8d27b0_Self_70* field_70;
    u8 field_78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23bb988, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23bb988, field_78, 0x78);
struct Unk_23bc530 {
    ~Unk_23bc530();
};
struct Unk_8d27b0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d27b0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d27b0_Self_70, field_48, 0x48);

// 0x71008d27b0
Unk_23bb988::~Unk_23bb988() {
    reinterpret_cast<Unk_23bc530*>(field_78)->~Unk_23bc530();
    Unk_8d27b0_Self_70* p0 = field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8d27b0_Self_70_48*>(&p0->field_48)->vf3();
        field_70 = nullptr;
    }
}
