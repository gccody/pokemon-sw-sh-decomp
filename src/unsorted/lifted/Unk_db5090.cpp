// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    u8 _8[0x40];
};
struct Unk_23f4e40_48 {
    virtual ~Unk_23f4e40_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4e40_50() {}
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    u8 _58[0x58];
    u64 _b0;
    u64 _b8;
    u64 _c0;
    u64 _c8;
    u8 _d0[0x28];
};
struct Unk_db5090_Self_f8;
struct Unk_db5090_Self_100;
struct Unk_23ef798 : Unk_23f4e40 {
    ~Unk_23ef798();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    static void operator delete(void*) {}
    Unk_db5090_Self_f8* field_f8;
    Unk_db5090_Self_100* field_100;
    u64 field_108;
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_23ef798, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23ef798, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23ef798, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23ef798, field_110, 0x110);
struct Unk_db5090_Self_f8 {
    virtual void vf0();
};
struct Unk_db5090_Self_100 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};

// 0x7100db5090
Unk_23ef798::~Unk_23ef798() {
    Unk_db5090_Self_f8* p0 = field_f8;
    field_f8 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        Unk_db5090_Self_100* p1 = field_100;
        p1->vf3(p0, field_108, field_110);
    }
}
