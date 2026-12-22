// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241b640_0 {
    virtual ~Unk_241b640_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_241b640_48 {
    virtual ~Unk_241b640_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_241b640_50 {
    virtual void vf50_0();
    virtual ~Unk_241b640_50() {}
};
struct Unk_241b640 : Unk_241b640_0, Unk_241b640_48, Unk_241b640_50 {
    ~Unk_241b640();
    u8 _58[0x58];
};
struct Unk_11a8700_Self_b0;
struct Unk_241eca8 : Unk_241b640 {
    ~Unk_241eca8();
    virtual void vf7();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    static void operator delete(void*) {}
    Unk_11a8700_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_241eca8, field_b0, 0xb0);
struct Unk_11a8700_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11a8700_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11a8700_Self_b0, field_48, 0x48);

// 0x71011a8700
Unk_241eca8::~Unk_241eca8() {
    Unk_11a8700_Self_b0* p0 = field_b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11a8700_Self_b0_48*>(&p0->field_48)->vf3();
        field_b0 = nullptr;
    }
}
