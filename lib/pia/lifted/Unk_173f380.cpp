// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2460778 {
    virtual ~Unk_2460778();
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
    Unk_2460778();
    u8 _8[0x40];
};
struct Unk_2460898_Base : Unk_2460778 {
    ~Unk_2460898_Base();
    Unk_2460898_Base();
    u64 field_48;
    u8 _50[0xc];
    u16 field_5c;
    u8 _5e[0xa];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_2460898_Base, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2460898_Base, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_2460898_Base, field_68, 0x68);
struct Unk_2460898 : Unk_2460898_Base {
    ~Unk_2460898();
    Unk_2460898();
    u8 _70[0x18];
    u64 field_88;
    u16 field_90;
    u8 _92[0x16];
    u32 field_a8;
    u8 _ac[0xc];
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_2460898, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2460898, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2460898, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2460898, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2460898, field_c0, 0xc0);
inline Unk_2460898_Base::Unk_2460898_Base() : Unk_2460778() {
    field_68 = 0;
}

// 0x710173f380
Unk_2460898::Unk_2460898() : Unk_2460898_Base() {
    field_88 = 0;
    field_90 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x94) = 0;
    field_48 = 0x1000000000000;
    field_5c = 0x1a;
    field_b8 = 0;
    field_a8 = 0;
    field_c0 = 0;
}
