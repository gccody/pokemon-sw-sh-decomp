// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241b640_0 {
    virtual ~Unk_241b640_0();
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
struct Unk_241b640_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_241b640_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241b640 : Unk_241b640_0, Unk_241b640_48, Unk_241b640_50 {
    ~Unk_241b640();
    Unk_241b640(u8);
    u8 _58[0x68];
};
struct Unk_241ea20 : Unk_241b640 {
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    ~Unk_241ea20();
    Unk_241ea20(u32);
    bool field_c0;
    u8 _c1[0x3];
    u32 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_241ea20, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_241ea20, field_c4, 0xc4);

// 0x71011a4360
Unk_241ea20::Unk_241ea20(u32) : Unk_241b640(0) {
    field_c0 = false;
    field_c4 = 0;
}
