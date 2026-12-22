// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    void vf0();
    Unk_23f4318(void*);
    u8 _58[0x8];
};
struct Unk_23cee40 : Unk_23f4318 {
    void vf0();
    Unk_23cee40(u64);
    u64 field_60;
    u64 field_68;
    bool field_70;
};
PKMN_OFFSET_ASSERT(Unk_23cee40, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23cee40, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23cee40, field_70, 0x70);

// 0x7100b30990
Unk_23cee40::Unk_23cee40(u64 a1) : Unk_23f4318(reinterpret_cast<void*>(a1)) {
    field_70 = false;
    field_60 = 0;
    field_68 = 0;
}
