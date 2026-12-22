// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241c720_0 {
    virtual ~Unk_241c720_0();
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    u8 _8[0x40];
};
struct Unk_241c720_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_241c720_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241c720 : Unk_241c720_0, Unk_241c720_48, Unk_241c720_50 {
    ~Unk_241c720();
    Unk_241c720();
    u8 _58[0x60];
};
struct Unk_1197960_Self_b8;
struct Unk_241dc38 : Unk_241c720 {
    ~Unk_241dc38();
    Unk_241dc38(void*);
    Unk_1197960_Self_b8* field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_241dc38, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_241dc38, field_c0, 0xc0);
struct Unk_1197960_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1197960_Self_b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197960_Self_b8, field_48, 0x48);

// 0x7101197960
Unk_241dc38::Unk_241dc38(void* a0) : Unk_241c720() {
    Unk_1197960_Self_b8** p1_ = static_cast<Unk_1197960_Self_b8**>(a0);
    Unk_1197960_Self_b8* p0 = *p1_;
    field_b8 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1197960_Self_b8_48*>(&p0->field_48)->vf2();
    }
    field_c0 = 0;
}
