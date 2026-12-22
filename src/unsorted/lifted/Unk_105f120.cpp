// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_240c798_60 {
    virtual void vf60_0();
    virtual void vf60_1();
};
struct Unk_240c798 : Unk_239a418, Unk_240c798_60 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    void vf0();
    Unk_240c798(u64);
    u64 field_68;
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_240c798, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_240c798, field_70, 0x70);

// 0x710105f120
Unk_240c798::Unk_240c798(u64 a0) : Unk_239a418() {
    void* p0 = field_70;
    field_68 = a0;
    for (u64 i = 0; i < 0x190; ++i)
        static_cast<u8*>(p0)[i] = 0;
}
