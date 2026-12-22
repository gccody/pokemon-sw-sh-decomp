// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_240acf0_0 {
    virtual ~Unk_240acf0_0();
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
    u8 _8[0x40];
};
struct Unk_240acf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_240acf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_240acf0 : Unk_240acf0_0, Unk_240acf0_48, Unk_240acf0_50 {
    ~Unk_240acf0();
    Unk_240acf0(u32);
    u8 _58[0x14];
};
struct Unk_240aa50 : Unk_240acf0 {
    ~Unk_240aa50();
    Unk_240aa50();
    bool field_6c;
};
PKMN_OFFSET_ASSERT(Unk_240aa50, field_6c, 0x6c);

// 0x71010431f0
Unk_240aa50::Unk_240aa50() : Unk_240acf0(3) {
    field_6c = false;
}
