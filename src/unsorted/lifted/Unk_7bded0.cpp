// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f5318_0 {
    virtual ~Unk_23f5318_0() {}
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
    virtual void vf17();
    virtual void vf18();
    u8 _8[0x40];
};
struct Unk_23f5318_48 {
    virtual ~Unk_23f5318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f5318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f5318_50() {}
};
struct Unk_23f5318 : Unk_23f5318_0, Unk_23f5318_48, Unk_23f5318_50 {
    ~Unk_23f5318();
    u8 _58[0x1a0];
    u64 _1f8;
    u64 _200;
    u64 _208;
    u8 _210[0x38];
};
struct Unk_7bded0_Self_248;
struct Unk_23aa1b8 : Unk_23f5318 {
    ~Unk_23aa1b8();
    static void operator delete(void*) {}
    Unk_7bded0_Self_248* field_248;
};
PKMN_OFFSET_ASSERT(Unk_23aa1b8, field_248, 0x248);
struct Unk_7bded0_Self_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7bded0_Self_248 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7bded0_Self_248, field_48, 0x48);

// 0x71007bded0
Unk_23aa1b8::~Unk_23aa1b8() {
    Unk_7bded0_Self_248* p0 = field_248;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7bded0_Self_248_48*>(&p0->field_48)->vf3();
        field_248 = nullptr;
    }
}
