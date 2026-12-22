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
    u8 _58[0x2c8];
    u64 _320;
    u64 _328;
    u8 _330[0x40];
};
struct Unk_be99c0_Self_370;
struct Unk_23d67f0 : Unk_23d4470 {
    ~Unk_23d67f0();
    static void operator delete(void*) {}
    Unk_be99c0_Self_370* field_370;
};
PKMN_OFFSET_ASSERT(Unk_23d67f0, field_370, 0x370);
struct Unk_be99c0_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_be99c0_Self_370 {
    u64 _0[0x9];
    s64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_be99c0_Self_370, field_48, 0x48);

// 0x7100be99c0
Unk_23d67f0::~Unk_23d67f0() {
    Unk_be99c0_Self_370* p0 = field_370;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_be99c0_Self_370_48*>(&p0->field_48)->vf3();
        field_370 = nullptr;
    }
}
