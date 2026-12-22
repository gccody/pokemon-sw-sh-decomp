// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_2399d08_0 {
    virtual void vf0();
    virtual void vf1();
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
    u8 _8[0x40];
};
struct Unk_2399d08_48 {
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
struct Unk_2399d08_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399d08 : Unk_2399d08_0, Unk_2399d08_48, Unk_2399d08_50 {
    void vf0();
    Unk_2399d08(u8);
    u8 _58[0x18];
};
struct Unk_2399e38 : Unk_2399d08 {
    void vf0();
    Unk_2399e38();
    u32 field_70;
    u8 _74[0x84];
    u8 field_f8[0x20];
    u64 field_118;
};
PKMN_OFFSET_ASSERT(Unk_2399e38, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2399e38, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2399e38, field_118, 0x118);

// 0x71005dbcc0
Unk_2399e38::Unk_2399e38() : Unk_2399d08(0) {
    memset(field_f8, 0, 0x20);
    field_70 = 0;
    field_118 = static_cast<u64>(-1);
}
