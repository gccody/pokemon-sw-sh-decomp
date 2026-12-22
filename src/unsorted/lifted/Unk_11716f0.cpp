// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_11716f0_Self_80;
struct Unk_2399bf0 {
    Unk_2399bf0(u8);
    u8 _0[0x75];
    u8 field_75;
    u8 _76[0x2];
    u32 field_78;
    u8 _7c[0x4];
    Unk_11716f0_Self_80* field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u8 _a8[0x8];
    u64 field_b0;
    u64 field_b8;
    u32 field_c0;
    u8 _c4[0x4];
    u64 field_c8;
    u64 field_d0;
    u8 _d8[0x8];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 _130[0x60];
    bool field_190;
    u8 _191[0x3];
    u32 field_194;
    bool field_198;
    u8 _199[0x7];
    u64 field_1a0;
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_1a8, 0x1a8);
struct Unk_11716f0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_11716f0_Self_80* vf2();
};
struct Unk_1f07bd0_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_8, 0x8);
struct Unk_11716f0_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11716f0_Self_80, field_48, 0x48);
struct Unk_241c218_0 {
    virtual ~Unk_241c218_0();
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
    virtual void vf17();
    virtual void vf18();
    u8 _8[0x40];
};
struct Unk_241c218_48 {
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
struct Unk_241c218_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241c218 : Unk_241c218_0, Unk_241c218_48, Unk_241c218_50 {
    ~Unk_241c218();
    Unk_241c218() {}
};
extern Unk_1f07bd0_Data Unk_1f07bd0;

// 0x71011716f0
Unk_11716f0_Self_80* Unk_11716f0(void* a0, void* a1) {
    Unk_11716f0_Self_80** p1_ = static_cast<Unk_11716f0_Self_80**>(a1);
    new (a0) Unk_2399bf0(5);
    static_cast<Unk_2399bf0*>(a0)->field_75 = 1;
    static_cast<Unk_2399bf0*>(a0)->field_78 = 0;
    new (a0) Unk_241c218;
    Unk_11716f0_Self_80* p0 = *p1_;
    static_cast<Unk_2399bf0*>(a0)->field_80 = p0;
    Unk_11716f0_Self_80* p1;
    if (p0 != nullptr) {
        Unk_11716f0_Self_80* r0 = reinterpret_cast<Unk_11716f0_Self_80_48*>(&p0->field_48)->vf2();
        p1 = r0;
    } else {
        p1 = p0;
    }
    static_cast<Unk_2399bf0*>(a0)->field_98 = 0;
    static_cast<Unk_2399bf0*>(a0)->field_a0 = 0;
    static_cast<Unk_2399bf0*>(a0)->field_88 = 0;
    static_cast<Unk_2399bf0*>(a0)->field_90 = 0;
    static_cast<Unk_2399bf0*>(a0)->field_c0 = 2;
    static_cast<Unk_2399bf0*>(a0)->field_b0 = 0;
    static_cast<Unk_2399bf0*>(a0)->field_b8 = 0;
    static_cast<Unk_2399bf0*>(a0)->field_c8 = 0;
    static_cast<Unk_2399bf0*>(a0)->field_d0 = 0;
    static_cast<Unk_2399bf0*>(a0)->field_e0 = 0;
    static_cast<Unk_2399bf0*>(a0)->field_e8 = 0;
    u64 v0 = Unk_1f07bd0.field_0;
    u64 v1 = Unk_1f07bd0.field_8;
    static_cast<Unk_2399bf0*>(a0)->field_190 = false;
    static_cast<Unk_2399bf0*>(a0)->field_194 = 0;
    static_cast<Unk_2399bf0*>(a0)->field_198 = false;
    static_cast<Unk_2399bf0*>(a0)->field_120 = 0;
    static_cast<Unk_2399bf0*>(a0)->field_128 = 0;
    static_cast<Unk_2399bf0*>(a0)->field_f0 = v0;
    static_cast<Unk_2399bf0*>(a0)->field_f8 = v1;
    static_cast<Unk_2399bf0*>(a0)->field_110 = 0;
    static_cast<Unk_2399bf0*>(a0)->field_118 = 0;
    static_cast<Unk_2399bf0*>(a0)->field_100 = 0;
    static_cast<Unk_2399bf0*>(a0)->field_108 = 0;
    static_cast<Unk_2399bf0*>(a0)->field_1a0 = 0;
    static_cast<Unk_2399bf0*>(a0)->field_1a8 = 0;
    return p1;
}
