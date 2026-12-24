// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0();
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
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    Unk_23f4660(void*, const char*, u64);
    u8 _58[0x578];
};
struct Unk_23f64b0_Base : Unk_23f4660 {
    ~Unk_23f64b0_Base();
    Unk_23f64b0_Base(void*, void*, u64);
    u8 field_5d0[0x80];
    u64 field_650;
    u32 field_658;
    u8 _65c[0x4];
    u8 field_660[0x90];
    u8 field_6f0[0x80];
    u8 field_770[0x80];
    u8 field_7f0[0x80];
    u8 field_870[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f64b0_Base, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f64b0_Base, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_23f64b0_Base, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23f64b0_Base, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23f64b0_Base, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23f64b0_Base, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23f64b0_Base, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_23f64b0_Base, field_870, 0x870);
struct Unk_23f64b0 : Unk_23f64b0_Base {
    virtual void vf17();
    ~Unk_23f64b0();
    Unk_23f64b0(void*, void*, u64);
    u8 _878[0x10];
    bool field_888;
    u8 _889[0xf];
    u8 field_898[0x18];
    u32 field_8b0;
    u8 _8b4[0x4];
    u8 field_8b8[0x10];
    u32 field_8c8;
    u8 _8cc[0x4];
    u8 field_8d0[0x10];
    u32 field_8e0;
    u8 _8e4[0x4];
    u8 field_8e8[0x10];
    u32 field_8f8;
    u8 _8fc[0x4];
    u8 field_900[0x10];
    u32 field_910;
    u8 _914[0x4];
    u8 field_918[0x10];
    u32 field_928;
    u8 _92c[0x4];
    u8 field_930[0x10];
    u32 field_940;
    u8 _944[0x4];
    u8 field_948[0x10];
    u32 field_958;
    u8 _95c[0x4];
    u8 field_960[0x10];
    u32 field_970;
    u8 _974[0x4];
    u8 field_978[0x10];
    u32 field_988;
    u8 _98c[0x4];
    u8 field_990[0x10];
    u32 field_9a0;
    u8 _9a4[0x4];
    u8 field_9a8[0x10];
    u32 field_9b8;
    u8 _9bc[0x4];
    u8 field_9c0[0x10];
    u32 field_9d0;
    u8 _9d4[0x4];
    u8 field_9d8[0x10];
    u32 field_9e8;
    u8 _9ec[0x4];
    u8 field_9f0[0x10];
    u32 field_a00;
    u8 _a04[0x4];
    u8 field_a08[0x10];
    u32 field_a18;
    u8 _a1c[0x4];
    u32 field_a20;
    u8 _a24[0x4];
    u64 field_a28;
    u8 _a30[0x8];
    u64 field_a38;
    u8 field_a40[0x80];
    u8 field_ac0[0x80];
    u64 field_b40;
    bool field_b48;
    u8 _b49[0x3];
    u32 field_b4c;
    bool field_b50;
    u8 _b51[0x3];
    u32 field_b54;
};
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_888, 0x888);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_8b0, 0x8b0);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_8b8, 0x8b8);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_8c8, 0x8c8);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_8d0, 0x8d0);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_8e8, 0x8e8);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_8f8, 0x8f8);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_910, 0x910);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_918, 0x918);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_928, 0x928);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_930, 0x930);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_940, 0x940);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_948, 0x948);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_958, 0x958);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_960, 0x960);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_970, 0x970);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_978, 0x978);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_988, 0x988);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_990, 0x990);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_9a0, 0x9a0);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_9a8, 0x9a8);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_9b8, 0x9b8);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_9d0, 0x9d0);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_9d8, 0x9d8);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_9e8, 0x9e8);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_9f0, 0x9f0);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_a00, 0xa00);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_a08, 0xa08);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_a18, 0xa18);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_a20, 0xa20);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_a28, 0xa28);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_a38, 0xa38);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_ac0, 0xac0);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_b48, 0xb48);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_b4c, 0xb4c);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_b50, 0xb50);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_b54, 0xb54);
struct Unk_23a7fc0 {
    virtual ~Unk_23a7fc0();
    Unk_23a7fc0() {}
};
struct Unk_236d4b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4b8() {}
};
inline Unk_23f64b0_Base::Unk_23f64b0_Base(void* a0, void* a1, u64 a2)
    : Unk_23f4660(a0, static_cast<const char*>(a1), a2) {
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(static_cast<Unk_23f64b0*>(this)) + 0x5cb) = 0;
    memset(field_5d0, 0, 0x20);
    field_650 = 0;
    field_658 = 0;
    memset(field_6f0, 0, 0x20);
    memset(field_770, 0, 0x20);
    memset(field_7f0, 0, 0x20);
    memset(field_870, 0, 0x18);
    memset(field_660, 0, 0x88);
}

// 0x7100eba8b0
Unk_23f64b0::Unk_23f64b0(void* a0, void* a1, u64 a2) : Unk_23f64b0_Base(a0, a1, a2) {
    field_888 = false;
    new (reinterpret_cast<u8*>(this) + 0x890) Unk_23a7fc0;
    memset(field_898, 0, 0x18);
    field_8b0 = 0xa;
    memset(field_8b8, 0, 0x10);
    field_8c8 = 0xa;
    memset(field_8d0, 0, 0x10);
    field_8e0 = 0xa;
    memset(field_8e8, 0, 0x10);
    field_8f8 = 0xa;
    memset(field_900, 0, 0x10);
    field_910 = 0xa;
    memset(field_918, 0, 0x10);
    field_928 = 0xa;
    memset(field_930, 0, 0x10);
    field_940 = 0xa;
    memset(field_948, 0, 0x10);
    field_958 = 0xa;
    memset(field_960, 0, 0x10);
    field_970 = 0xa;
    memset(field_978, 0, 0x10);
    field_988 = 0xa;
    memset(field_990, 0, 0x10);
    field_9a0 = 0xa;
    memset(field_9a8, 0, 0x10);
    field_9b8 = 0xa;
    memset(field_9c0, 0, 0x10);
    field_9d0 = 0xa;
    memset(field_9d8, 0, 0x10);
    field_9e8 = 0xa;
    memset(field_9f0, 0, 0x10);
    field_a00 = 0xa;
    memset(field_a08, 0, 0x10);
    field_a18 = 0xa;
    field_a20 = 0;
    field_a28 = 0;
    memset(field_ac0, 0, 0x20);
    memset(field_a40, 0, 0x20);
    new (reinterpret_cast<u8*>(this) + 0xa30) Unk_236d4b8;
    field_a38 = 0;
    field_b40 = 0;
    field_b48 = false;
    field_b4c = 0;
    field_b50 = false;
    field_b54 = 2;
}
