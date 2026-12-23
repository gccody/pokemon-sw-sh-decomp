// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f4760;
struct Unk_e807f0;
struct Unk_15209c0_Self_80;
struct Unk_15209c0_Self_88;
struct Unk_15209c0_Self_90;
struct Unk_15209c0_Self_98;
struct Unk_15209c0_Self_a0;
struct Unk_15209c0_Self_6e8;
struct Unk_15209c0_Self_738;
struct Unk_15209c0_S11;
struct Unk_15209c0_S9;
struct Unk_15209c0_S7;
struct Unk_15209c0_S5;
struct Unk_15209c0_S3;
struct Unk_15209c0_S1;
struct Unk_15209c0_S1 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_S1, field_48, 0x48);
struct Unk_15209c0_S3 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_S3, field_48, 0x48);
struct Unk_15209c0_S5 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_S5, field_48, 0x48);
struct Unk_15209c0_S7 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_S7, field_48, 0x48);
struct Unk_15209c0_S9 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_S9, field_48, 0x48);
struct Unk_15209c0_S11 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_S11, field_48, 0x48);
struct Unk_15209c0_Self_738 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_Self_738, field_48, 0x48);
struct Unk_15209c0_Self_6e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_Self_6e8, field_48, 0x48);
struct Unk_15209c0_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_Self_a0, field_48, 0x48);
struct Unk_15209c0_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_Self_98, field_48, 0x48);
struct Unk_15209c0_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_Self_90, field_48, 0x48);
struct Unk_15209c0_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_Self_88, field_48, 0x48);
struct Unk_15209c0_Self_80 {
    u8 _0[0x3b0];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_15209c0_Self_80, field_3b0, 0x3b0);
struct Unk_2447e50 {
    void Unk_1528730();
    u8 _0[0x100];
    u8 field_100[0x4cc];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_2447e50, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2447e50, field_5cc, 0x5cc);
struct Unk_e840a0_Result {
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
};
struct Unk_152ec60_Self_5e0;
struct Unk_152ec60_Self_5e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152ec60_Self_5e0, field_48, 0x48);
Unk_e840a0_Result* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_14e1a00(void*, bool);
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);

// 0x7101528730
void Unk_2447e50::Unk_1528730() {
    field_5cc = 0;
    Unk_e840a0_Result* r0 = Unk_e840a0(reinterpret_cast<Unk_23f4760*>(field_100), "top_panel");
    Unk_14e1a00(r0, 1);
    r0->vf10();
    u64 l0;
    l0 = 0x84800ae152bcc465;
    Unk_14e1a30(Unk_e84310(reinterpret_cast<Unk_23f4760*>(field_100), *&l0), 1);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(this), false);
    Unk_e80580(reinterpret_cast<u64>(this), 1, 1);
}
