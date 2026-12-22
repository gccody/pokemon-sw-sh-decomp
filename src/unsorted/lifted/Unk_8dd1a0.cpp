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
    u8 _8[0x40];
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
    u64 _60;
    u64 _68;
    u8 _70[0x38];
};
struct Unk_23bc2c0 : Unk_23f43c8 {
    ~Unk_23bc2c0();
    static void operator delete(void*) {}
    u8 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_23bc2c0, field_a8, 0xa8);

// 0x71008dd1a0
Unk_23bc2c0::~Unk_23bc2c0() {
    if (field_a8 != 0) {
        field_a8 = 0;
    }
}
