// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_23994d8_0 {
    virtual ~Unk_23994d8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u8 _8[0x40];
};
struct Unk_23994d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23994d8_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_23994d8 : Unk_23994d8_0, Unk_23994d8_48, Unk_23994d8_58 {
    ~Unk_23994d8();
    Unk_23994d8(u64);
    u8 _60[0x2a0];
};
struct Unk_23a2430 : Unk_23994d8 {
    ~Unk_23a2430();
    Unk_23a2430();
    u64 field_300;
    u32 field_308;
    bool field_30c;
    u8 _30d[0x3f];
    u8 field_34c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a2430, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23a2430, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23a2430, field_30c, 0x30c);
PKMN_OFFSET_ASSERT(Unk_23a2430, field_34c, 0x34c);

// 0x710069f690
Unk_23a2430::Unk_23a2430() : Unk_23994d8(0x6000) {
    field_300 = 0;
    field_308 = 0;
    field_30c = false;
    memset(field_34c, 0, 0x2d);
}
