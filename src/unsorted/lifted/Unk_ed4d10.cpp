// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239bd80_0 {
    virtual ~Unk_239bd80_0() {}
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
    u8 _8[0x40];
};
struct Unk_239bd80_48 {
    virtual ~Unk_239bd80_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239bd80_50 {
    virtual void vf50_0();
    virtual ~Unk_239bd80_50() {}
};
struct Unk_239bd80 : Unk_239bd80_0, Unk_239bd80_48, Unk_239bd80_50 {
    ~Unk_239bd80();
    u8 _58[0xb8];
    u64 _110;
    u8 _118[0x30];
};
struct Unk_ed4d10_Self_148;
struct Unk_ed4d10_Self_150;
struct Unk_23f78b8 : Unk_239bd80 {
    ~Unk_23f78b8();
    static void operator delete(void*) {}
    Unk_ed4d10_Self_148* field_148;
    Unk_ed4d10_Self_150* field_150;
};
PKMN_OFFSET_ASSERT(Unk_23f78b8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23f78b8, field_150, 0x150);
struct Unk_ed4d10_Self_150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed4d10_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed4d10_Self_150 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed4d10_Self_150, field_48, 0x48);
struct Unk_ed4d10_Self_148 {
    u64 _0[0x9];
    s64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed4d10_Self_148, field_48, 0x48);

// 0x7100ed4d10
Unk_23f78b8::~Unk_23f78b8() {
    Unk_ed4d10_Self_150* p0 = field_150;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ed4d10_Self_150_48*>(&p0->field_48)->vf3();
        field_150 = nullptr;
    }
    Unk_ed4d10_Self_148* p1 = field_148;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ed4d10_Self_148_48*>(&p1->field_48)->vf3();
        field_148 = nullptr;
    }
}
