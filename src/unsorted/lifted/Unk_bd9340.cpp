// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23d4470_0 {
    virtual ~Unk_23d4470_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_23d4470_48 {
    virtual ~Unk_23d4470_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d4470_50 {
    virtual void vf50_0();
    virtual ~Unk_23d4470_50() {}
};
struct Unk_23d4470 : Unk_23d4470_0, Unk_23d4470_48, Unk_23d4470_50 {
    ~Unk_23d4470();
    u8 _58[0x2a0];
    u64 _2f8;
    u64 _300;
    u64 _308;
    u8 _310[0x38];
};
struct Unk_bd9340_Self_348;
struct Unk_23d56b8 : Unk_23d4470 {
    ~Unk_23d56b8();
    static void operator delete(void*) {}
    Unk_bd9340_Self_348* field_348;
};
PKMN_OFFSET_ASSERT(Unk_23d56b8, field_348, 0x348);
struct Unk_bd9340_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bd9340_Self_348 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bd9340_Self_348, field_48, 0x48);

// 0x7100bd9340
Unk_23d56b8::~Unk_23d56b8() {
    Unk_bd9340_Self_348* p0 = field_348;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_bd9340_Self_348_48*>(&p0->field_48)->vf3();
        field_348 = nullptr;
    }
}
