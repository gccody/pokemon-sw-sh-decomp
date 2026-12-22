// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24006c0_0 {
    virtual ~Unk_24006c0_0() {}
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
struct Unk_24006c0_48 {
    virtual ~Unk_24006c0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24006c0_50 {
    virtual void vf50_0();
    virtual ~Unk_24006c0_50() {}
};
struct Unk_24006c0 : Unk_24006c0_0, Unk_24006c0_48, Unk_24006c0_50 {
    ~Unk_24006c0();
    u8 _58[0x200];
    u64 _258;
    u64 _260;
    u64 _268;
    u64 _270;
    u64 _278;
    u8 _280[0x28];
};
struct Unk_f7b800_Self_2a8;
struct Unk_f7b800_Self_2b0;
struct Unk_f7b800_Self_2b8;
struct Unk_24003a0 : Unk_24006c0 {
    ~Unk_24003a0();
    static void operator delete(void*) {}
    Unk_f7b800_Self_2a8* field_2a8;
    Unk_f7b800_Self_2b0* field_2b0;
    Unk_f7b800_Self_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_24003a0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_24003a0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_24003a0, field_2b8, 0x2b8);
struct Unk_f7b800_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f7b800_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f7b800_Self_2a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f7b800_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f7b800_Self_2b8, field_48, 0x48);
struct Unk_f7b800_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f7b800_Self_2b0, field_48, 0x48);
struct Unk_f7b800_Self_2a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f7b800_Self_2a8, field_48, 0x48);

// 0x7100f7b800
Unk_24003a0::~Unk_24003a0() {
    Unk_f7b800_Self_2b8* p0 = field_2b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f7b800_Self_2b8_48*>(&p0->field_48)->vf3();
        field_2b8 = nullptr;
    }
    Unk_f7b800_Self_2b0* p1 = field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f7b800_Self_2b0_48*>(&p1->field_48)->vf3();
        field_2b0 = nullptr;
    }
    Unk_f7b800_Self_2a8* p2 = field_2a8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f7b800_Self_2a8_48*>(&p2->field_48)->vf3();
        field_2a8 = nullptr;
    }
}
