// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2459fc8 {
    virtual ~Unk_2459fc8();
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
    Unk_2459fc8(u64);
    u8 _8[0x80];
};
struct Unk_2459678_Base : Unk_2459fc8 {
    ~Unk_2459678_Base();
    Unk_2459678_Base(u64);
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_2459678_Base, field_88, 0x88);
struct Unk_2459678 : Unk_2459678_Base {
    ~Unk_2459678();
    Unk_2459678(u64);
    u8 field_90;
    u8 _91[0x7];
    u64 field_98;
    bool field_a0;
};
PKMN_OFFSET_ASSERT(Unk_2459678, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2459678, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2459678, field_a0, 0xa0);
inline Unk_2459678_Base::Unk_2459678_Base(u64 a0) : Unk_2459fc8(a0) {
    field_88 = 0x1f400000064;
}

// 0x7101684c20
Unk_2459678::Unk_2459678(u64 a0) : Unk_2459678_Base(a0) {
    field_90 = 5;
    field_98 = 0;
    field_a0 = false;
}
