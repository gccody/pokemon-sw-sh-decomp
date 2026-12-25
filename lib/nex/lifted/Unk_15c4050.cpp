// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

void Unk_15b6e10(void*);
struct Unk_244f720_0 {
    virtual ~Unk_244f720_0() {}
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8();
};
struct Unk_244f720 : Unk_244f720_0 {
    ~Unk_244f720();
    u8 _8[0x20];
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_244f720, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_244f720, field_30, 0x30);
struct Unk_244fb08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244fb08() {}
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244fa78_0 {
    virtual ~Unk_244fa78_0() {}
};
struct Unk_244fa78 : Unk_244fa78_0 {
    ~Unk_244fa78();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_244fa78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_244fa78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244fa78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_244fa78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_244fa78, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_244fa78, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_244fa78, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_244fa78, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_244fa78, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_244fa78, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_244fa78, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_244fa78, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_244fa78, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_244fa78, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_244fa78, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_244fa78, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_244fa78, field_88, 0x88);
u64 Unk_15b9390(void*);

// 0x71015c4050
Unk_244f720::~Unk_244f720() {
    new (reinterpret_cast<u8*>(this) + 0x18) Unk_244fb08;
    u64 v0 = field_28;
    u64 v1;
    if (v0 != 0) {
        field_30 = v0;
        u64 r0 = Unk_15b9390(reinterpret_cast<void*>(v0));
        v1 = r0;
    } else {
        v1 = v0;
    }
    new (reinterpret_cast<u8*>(this) + 0x18) Unk_244dc08;
}

// 0x71015cdf20
Unk_244fa78::~Unk_244fa78() {
    field_10 = 0;
    field_18 = 0;
    field_20 = 0;
    field_28 = 0;
    field_30 = 0;
    field_38 = 0;
    field_40 = 0;
    field_48 = 0;
    field_50 = 0;
    field_58 = 0;
    field_8 = 0;
    field_60 = 0;
    field_68 = 0;
    field_70 = 0;
    field_78 = 0;
    field_80 = 0;
    field_88 = 0;
}
