// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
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
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x1d];
};
struct Unk_2422068_Base : Unk_2399bf0 {
    void vf0();
    Unk_2422068_Base();
    u8 field_75;
    u8 _76[0x2];
    u32 field_78;
    bool field_7c;
    u8 _7d[0xb];
    u64 field_88;
    u8 field_90[0x80];
    u64 field_110;
    u64 field_118;
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_2422068_Base, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_2422068_Base, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2422068_Base, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_2422068_Base, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2422068_Base, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2422068_Base, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2422068_Base, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2422068_Base, field_120, 0x120);
struct Unk_2422068 : Unk_2422068_Base {
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    ~Unk_2422068();
    Unk_2422068();
    u64 field_128;
    u8 _130[0x60];
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_2422068, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2422068, field_190, 0x190);
struct Unk_236d308 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d308() {}
};
inline Unk_2422068_Base::Unk_2422068_Base() : Unk_2399bf0(5) {
    field_78 = 0;
    field_75 = 1;
    field_120 = 0;
}

// 0x71011ebf20
Unk_2422068::Unk_2422068() : Unk_2422068_Base() {
    field_7c = false;
    field_128 = 0;
    field_118 = 0;
    memset(field_90, 0, 0x20);
    new (reinterpret_cast<u8*>(this) + 0x80) Unk_236d308;
    field_110 = 0;
    field_88 = 0;
    field_190 = 0;
}
