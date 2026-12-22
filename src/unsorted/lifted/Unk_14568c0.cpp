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
    u64 _20;
    u64 _28;
    u8 _30[0x18];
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
struct Unk_14568c0_Self_60;
struct Unk_14568c0_Self_68;
struct Unk_243cb08 : Unk_23f4318 {
    ~Unk_243cb08();
    static void operator delete(void*) {}
    Unk_14568c0_Self_60* field_60;
    Unk_14568c0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_243cb08, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_243cb08, field_68, 0x68);
struct Unk_14568c0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14568c0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14568c0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14568c0_Self_68, field_48, 0x48);
struct Unk_14568c0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14568c0_Self_60, field_48, 0x48);

// 0x71014568c0
Unk_243cb08::~Unk_243cb08() {
    Unk_14568c0_Self_68* p0 = field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14568c0_Self_68_48*>(&p0->field_48)->vf3();
        field_68 = nullptr;
    }
    Unk_14568c0_Self_60* p1 = field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14568c0_Self_60_48*>(&p1->field_48)->vf3();
        field_60 = nullptr;
    }
}
