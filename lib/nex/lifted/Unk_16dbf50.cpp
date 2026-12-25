// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/qList.h>
#include <pia/common/Unk_165e060.h>

struct Unk_15bbc10;
struct Unk_1655190;
struct Unk_1713e00;
struct Unk_172dea0;
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_16dbf50_Self_b8 {
    u64 _0[0x2c];
    u8 field_160[0x18];
    u32 field_178;
};
PKMN_OFFSET_ASSERT(Unk_16dbf50_Self_b8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_16dbf50_Self_b8, field_178, 0x178);
struct Unk_16dbf50_Self_a0;
struct Unk_16dbf50_Self_128;
struct Unk_16dbf50_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x40];
    Unk_16dbf50_Self_a0* field_a0;
    void* field_a8;
    u8 _b0[0x8];
    Unk_16dbf50_Self_b8* field_b8;
    u8 _c0[0x68];
    Unk_16dbf50_Self_128* field_128;
    u8 _130[0x10];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x168];
    u32* field_2c0;
    u8 _2c8[0x288];
    u32 field_550;
    u16 field_554;
    u8 _556[0x2];
    u32 field_558;
    u8 _55c[0x4];
    u64 field_560;
};
PKMN_OFFSET_ASSERT(Unk_16dbf50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16dbf50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16dbf50_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16dbf50_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16dbf50_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_16dbf50_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16dbf50_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16dbf50_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_16dbf50_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_16dbf50_Self, field_554, 0x554);
PKMN_OFFSET_ASSERT(Unk_16dbf50_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_16dbf50_Self, field_560, 0x560);
struct Unk_16dbf50_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_16dbf50_Self_128 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16dbf50_Self_128, field_8, 0x8);
struct Unk_16dda10_S0 {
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
    virtual void* vf10();
    virtual void vf11(void*);
};
struct Unk_16dda10_Self_a0 {
    u64 _0[0x1];
    u16 field_8;
    u16 field_a;
    u8 _c[0x4];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16dda10_Self_a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16dda10_Self_a0, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_16dda10_Self_a0, field_10, 0x10);
struct Unk_16dda10_Local68 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16dda10_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16dda10_Local68, field_8, 0x8);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_16dda10_Self_88;
struct Unk_16dda10_Self_98;
struct Unk_16dda10_Self {
    u64 _0[0x11];
    Unk_16dda10_Self_88* field_88;
    u8 _90[0x8];
    Unk_16dda10_Self_98* field_98;
    Unk_16dda10_Self_a0* field_a0;
    u8 _a8[0x98];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x40];
    struct {
        u8 field_198[0x18];
    };
    u8 _1b0[0x110];
    Unk_1655080* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16dda10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16dda10_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16dda10_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16dda10_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16dda10_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16dda10_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_16dda10_Self, field_2c0, 0x2c0);
struct Unk_16dda10_Self_98_0;
struct Unk_16dda10_Self_98_0_8 {
    Unk_16dda10_Self_98_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_16dda10_Self_98_0_8, field_0, 0x0);
struct Unk_16dda10_Self_98 {
    Unk_16dda10_Self_98_0* field_0;
    Unk_16dda10_Self_98* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16dda10_Self_98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16dda10_Self_98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16dda10_Self_98, field_10, 0x10);
struct Unk_16dda10_Self_98_10 {
    virtual void vf0();
};
struct Unk_16dda10_Self_88_0_8;
struct Unk_16dda10_Self_88_0 {
    u64 _0[0x1];
    Unk_16dda10_Self_88_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16dda10_Self_88_0, field_8, 0x8);
struct Unk_16dda10_Self_88_0_8 {
    Unk_16dda10_Self_88_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_16dda10_Self_88_0_8, field_0, 0x0);
struct Unk_16dda10_Self_88_10 {
    virtual void vf0();
};
struct Unk_16dda10_Local68_ {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_16dda10_Local68_, field_0, 0x0);
struct Unk_16dda10_Self_98_0 {
    u64 _0[0x1];
    Unk_16dda10_Self_98_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16dda10_Self_98_0, field_8, 0x8);
struct Unk_16dda10_Self_88 {
    Unk_16dda10_Self_88_0* field_0;
    Unk_16dda10_Self_88* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16dda10_Self_88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16dda10_Self_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16dda10_Self_88, field_10, 0x10);
struct Unk_16dece0_Self_a0;
struct Unk_16dece0_Self_c0;
struct Unk_16dece0_Self_128;
struct Unk_16dece0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x40];
    Unk_16dece0_Self_a0* field_a0;
    void* field_a8;
    u8 _b0[0x10];
    Unk_16dece0_Self_c0* field_c0;
    u8 _c8[0x60];
    Unk_16dece0_Self_128* field_128;
    u8 _130[0x10];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x168];
    u32* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16dece0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16dece0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16dece0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16dece0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_16dece0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_16dece0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16dece0_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16dece0_Self, field_2c0, 0x2c0);
struct Unk_16dece0_Self_c0 {
    u64 _0[0x2c];
    u8 field_160[0x18];
    u32 field_178;
};
PKMN_OFFSET_ASSERT(Unk_16dece0_Self_c0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_16dece0_Self_c0, field_178, 0x178);
struct Unk_16dece0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_16dece0_Self_128 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16dece0_Self_128, field_8, 0x8);
struct Unk_16e0c60_Self_118_0_8;
struct Unk_16e0c60_Self_118_0 {
    u64 _0[0x1];
    Unk_16e0c60_Self_118_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16e0c60_Self_118_0, field_8, 0x8);
struct Unk_16e0c60_Self_118_0_8 {
    Unk_16e0c60_Self_118_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_16e0c60_Self_118_0_8, field_0, 0x0);
struct Unk_16e0c60_Self_118_10 {
    virtual void vf0();
};
struct Unk_16e0c60_Self_118;
struct Unk_16e0c60_Self {
    u64 _0[0x23];
    Unk_16e0c60_Self_118* field_118;
    u8 _120[0x20];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x40];
    struct {
        u8 field_198[0x18];
    };
    u8 _1b0[0x110];
    Unk_1655080* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16e0c60_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_16e0c60_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16e0c60_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16e0c60_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_16e0c60_Self, field_2c0, 0x2c0);
struct Unk_16e0c60_Local58 {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_16e0c60_Local58, field_0, 0x0);
struct Unk_16e0c60_Self_118 {
    Unk_16e0c60_Self_118_0* field_0;
    Unk_16e0c60_Self_118* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16e0c60_Self_118, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16e0c60_Self_118, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16e0c60_Self_118, field_10, 0x10);
struct Unk_16e20b0_Self_a0;
struct Unk_16e20b0_Self_c8;
struct Unk_16e20b0_Self_128;
struct Unk_16e20b0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x40];
    Unk_16e20b0_Self_a0* field_a0;
    void* field_a8;
    u8 _b0[0x18];
    Unk_16e20b0_Self_c8* field_c8;
    u8 _d0[0x58];
    Unk_16e20b0_Self_128* field_128;
    u8 _130[0x10];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x168];
    u32* field_2c0;
    u8 _2c8[0x28d];
    u8 field_555;
    u8 _556[0x2];
    u32 field_558;
    u8 _55c[0x4];
    u64 field_560;
};
PKMN_OFFSET_ASSERT(Unk_16e20b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16e20b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16e20b0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16e20b0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_16e20b0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_16e20b0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16e20b0_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16e20b0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_16e20b0_Self, field_555, 0x555);
PKMN_OFFSET_ASSERT(Unk_16e20b0_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_16e20b0_Self, field_560, 0x560);
struct Unk_16e20b0_Self_c8 {
    u32 _0[0x3];
    u32 field_c;
    u8 field_10[0x18];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16e20b0_Self_c8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_16e20b0_Self_c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16e20b0_Self_c8, field_28, 0x28);
struct Unk_16e20b0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_16e20b0_Self_128 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16e20b0_Self_128, field_8, 0x8);
struct Unk_16e4cf0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0xc8];
    void* field_128;
    u8 _130[0x10];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x168];
    u32* field_2c0;
    u8 _2c8[0x10];
    void* field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_16e4cf0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16e4cf0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_16e4cf0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16e4cf0_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16e4cf0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_16e4cf0_Self, field_2d8, 0x2d8);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_16eb450_S0 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void* vf16();
};
struct Unk_16eb450_Self_e8 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16eb450_Self_e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16eb450_Self_e8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_16eb450_Self_e8, field_10, 0x10);
struct Unk_16eb450_Self_e0;
struct Unk_16eb450_Self {
    u64 _0[0x1c];
    Unk_16eb450_Self_e0* field_e0;
    Unk_16eb450_Self_e8* field_e8;
    u8 _f0[0x50];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x40];
    struct {
        u8 field_198[0x18];
    };
    u8 _1b0[0x110];
    Unk_1655080* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16eb450_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_16eb450_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16eb450_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16eb450_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16eb450_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_16eb450_Self, field_2c0, 0x2c0);
struct Unk_16eb450_Self_e0_0;
struct Unk_16eb450_Self_e0_0_8 {
    Unk_16eb450_Self_e0_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_16eb450_Self_e0_0_8, field_0, 0x0);
struct Unk_16eb450_Self_e0 {
    Unk_16eb450_Self_e0_0* field_0;
    Unk_16eb450_Self_e0* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16eb450_Self_e0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16eb450_Self_e0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16eb450_Self_e0, field_10, 0x10);
struct Unk_16eb450_Self_e0_10 {
    virtual void vf0();
};
struct Unk_16eb450_Local58 {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_16eb450_Local58, field_0, 0x0);
struct Unk_16eb450_Self_e0_0 {
    u64 _0[0x1];
    Unk_16eb450_Self_e0_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16eb450_Self_e0_0, field_8, 0x8);
struct Unk_16ebac0_S0 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void* vf16();
};
struct Unk_16ebac0_Self_e8 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16ebac0_Self_e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ebac0_Self_e8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_16ebac0_Self_e8, field_10, 0x10);
struct Unk_16ebac0_Self_e0;
struct Unk_16ebac0_Self {
    u64 _0[0x1c];
    Unk_16ebac0_Self_e0* field_e0;
    Unk_16ebac0_Self_e8* field_e8;
    u8 _f0[0x50];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x40];
    struct {
        u8 field_198[0x18];
    };
    u8 _1b0[0x110];
    Unk_1655080* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16ebac0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_16ebac0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16ebac0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16ebac0_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16ebac0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_16ebac0_Self, field_2c0, 0x2c0);
struct Unk_16ebac0_Self_e0_0;
struct Unk_16ebac0_Self_e0_0_8 {
    Unk_16ebac0_Self_e0_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_16ebac0_Self_e0_0_8, field_0, 0x0);
struct Unk_16ebac0_Self_e0 {
    Unk_16ebac0_Self_e0_0* field_0;
    Unk_16ebac0_Self_e0* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16ebac0_Self_e0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ebac0_Self_e0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ebac0_Self_e0, field_10, 0x10);
struct Unk_16ebac0_Self_e0_10 {
    virtual void vf0();
};
struct Unk_16ebac0_Local58 {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_16ebac0_Local58, field_0, 0x0);
struct Unk_16ebac0_Self_e0_0 {
    u64 _0[0x1];
    Unk_16ebac0_Self_e0_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16ebac0_Self_e0_0, field_8, 0x8);
struct Unk_16ec130_S0 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void* vf16();
};
struct Unk_16ec130_Self_e8 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16ec130_Self_e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ec130_Self_e8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_16ec130_Self_e8, field_10, 0x10);
struct Unk_16ec130_Self_90;
struct Unk_16ec130_Self {
    u64 _0[0x12];
    Unk_16ec130_Self_90* field_90;
    u8 _98[0x50];
    Unk_16ec130_Self_e8* field_e8;
    u8 _f0[0x50];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x40];
    struct {
        u8 field_198[0x18];
    };
    u8 _1b0[0x110];
    Unk_1655080* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16ec130_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16ec130_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16ec130_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16ec130_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16ec130_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_16ec130_Self, field_2c0, 0x2c0);
struct Unk_16ec130_Self_90_0;
struct Unk_16ec130_Self_90_0_8 {
    Unk_16ec130_Self_90_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_16ec130_Self_90_0_8, field_0, 0x0);
struct Unk_16ec130_Self_90 {
    Unk_16ec130_Self_90_0* field_0;
    Unk_16ec130_Self_90* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16ec130_Self_90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ec130_Self_90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ec130_Self_90, field_10, 0x10);
struct Unk_16ec130_Self_90_10 {
    virtual void vf0();
};
struct Unk_16ec130_Local58 {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_16ec130_Local58, field_0, 0x0);
struct Unk_16ec130_Self_90_0 {
    u64 _0[0x1];
    Unk_16ec130_Self_90_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16ec130_Self_90_0, field_8, 0x8);
struct Unk_16ec810_S0 {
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
    virtual void* vf10();
    virtual void vf11(void*);
};
struct Unk_16ec810_Self_a0 {
    u64 _0[0x1];
    u16 field_8;
    u16 field_a;
    u8 _c[0x4];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16ec810_Self_a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ec810_Self_a0, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_16ec810_Self_a0, field_10, 0x10);
struct Unk_16ec810_Local68 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16ec810_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ec810_Local68, field_8, 0x8);
struct Unk_16ec810_Self_98;
struct Unk_16ec810_Self {
    u64 _0[0x13];
    Unk_16ec810_Self_98* field_98;
    Unk_16ec810_Self_a0* field_a0;
    u8 _a8[0x98];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x40];
    struct {
        u8 field_198[0x18];
    };
    u8 _1b0[0x110];
    Unk_1655080* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16ec810_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16ec810_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16ec810_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16ec810_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16ec810_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_16ec810_Self, field_2c0, 0x2c0);
struct Unk_16ec810_Self_98_0;
struct Unk_16ec810_Self_98_0_8 {
    Unk_16ec810_Self_98_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_16ec810_Self_98_0_8, field_0, 0x0);
struct Unk_16ec810_Self_98 {
    Unk_16ec810_Self_98_0* field_0;
    Unk_16ec810_Self_98* field_8;
    u64 field_10;
    u8 _18[0x8];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_16ec810_Self_98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ec810_Self_98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ec810_Self_98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16ec810_Self_98, field_20, 0x20);
struct Unk_16ec810_Self_98_10 {
    virtual void vf0();
};
struct Unk_16ec810_Local68_ {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_16ec810_Local68_, field_0, 0x0);
struct Unk_16ec810_Self_98_0 {
    u64 _0[0x1];
    Unk_16ec810_Self_98_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16ec810_Self_98_0, field_8, 0x8);
struct Unk_16ed0e0_S0 {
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
    virtual void* vf10();
    virtual void vf11(void*);
};
struct Unk_16ed0e0_Self_a0 {
    u64 _0[0x1];
    u16 field_8;
    u16 field_a;
    u8 _c[0x4];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_a0, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_a0, field_10, 0x10);
struct Unk_16ed0e0_Local68 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Local68, field_8, 0x8);
struct Unk_16ed0e0_Self_100;
struct Unk_16ed0e0_Self_108;
struct Unk_16ed0e0_Self_110;
struct Unk_16ed0e0_Self {
    u64 _0[0x14];
    Unk_16ed0e0_Self_a0* field_a0;
    u8 _a8[0x58];
    Unk_16ed0e0_Self_100* field_100;
    Unk_16ed0e0_Self_108* field_108;
    Unk_16ed0e0_Self_110* field_110;
    u8 _118[0x28];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x40];
    struct {
        u8 field_198[0x18];
    };
    u8 _1b0[0x110];
    Unk_1655080* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self, field_2c0, 0x2c0);
struct Unk_16ed0e0_Self_108_10;
struct Unk_16ed0e0_Self_108_18;
struct Unk_16ed0e0_Self_108 {
    u64 _0[0x2];
    Unk_16ed0e0_Self_108_10* field_10;
    Unk_16ed0e0_Self_108_18* field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x10];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_108, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_108, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_108, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_108, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_108, field_3c, 0x3c);
struct Unk_16ed0e0_Self_108_10_8 {
    Unk_16ed0e0_Self_108_10* field_0;
};
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_108_10_8, field_0, 0x0);
struct Unk_16ed0e0_Self_110 {
    u32 _0[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_110, field_c, 0xc);
struct Unk_16ed0e0_Self_100_0;
struct Unk_16ed0e0_Self_100_0_8 {
    Unk_16ed0e0_Self_100_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_100_0_8, field_0, 0x0);
struct Unk_16ed0e0_Self_100 {
    Unk_16ed0e0_Self_100_0* field_0;
    Unk_16ed0e0_Self_100* field_8;
    u64 field_10;
    u8 _18[0x8];
    u64 field_20;
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_100, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_100, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_100, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_100, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_100, field_28, 0x28);
struct Unk_16ed0e0_Self_100_10 {
    virtual void vf0();
};
struct Unk_16ed0e0_Local68_ {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Local68_, field_0, 0x0);
struct Unk_16ed0e0_Self_108_18 {
    Unk_16ed0e0_Self_108_10* field_0;
    Unk_16ed0e0_Self_108_18* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_108_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_108_18, field_8, 0x8);
struct Unk_16ed0e0_Self_108_10 {
    u64 _0[0x1];
    Unk_16ed0e0_Self_108_10_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_108_10, field_8, 0x8);
struct Unk_16ed0e0_Self_100_0 {
    u64 _0[0x1];
    Unk_16ed0e0_Self_100_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16ed0e0_Self_100_0, field_8, 0x8);
u8 Unk_172dec0(void*);
bool Unk_172dea0_call(const Unk_172dea0*);
void Unk_15a9930(void*, void*, void*, u64);
bool Unk_159d3a0(void*, void*, void*, void*);
void Unk_1655190_update(Unk_1655190*);
extern void* Unk_27fc0a8;
u64 Unk_15b8cf0(const Unk_15bbc10*);
void Unk_15b9390(u64);
void Unk_16dbaf0(void*, void*, void*);
void Unk_1713e00_set(Unk_1713e00*, u64);
void Unk_15c9c60(void*);
bool Unk_159d5a0(void*, void*, void*, void*);
nn::pia::Unk_165e060 Unk_16c5630(void*, void*);
bool Unk_159d7a0(void*, void*, void*, void*);
bool Unk_15b21b0(void*, void*, u32, void*);
u64* Unk_165c6b0();
extern Unk_27fa890_Data_0* Unk_27fa890;
void Unk_16ea670(void*, void*, void*);

// 0x71016dbf50
nn::pia::Unk_165e060 Unk_16dbf50(void* a0, void* a1, void* a2, u16 a3, u32 a4) {
    Unk_16dbf50_Self* self = static_cast<Unk_16dbf50_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (*p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32* p0 = self->field_2c0;
    if (p0 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_154 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (static_cast<bool>(a3)) {
        u32 v0 = 0;
        do {
            Unk_16dbf50_Self_128* p1 = self->field_128;
            u64 v1 = static_cast<u64*>(a2)[v0];
            u32 v2 = v0 + 1;
            reinterpret_cast<nn::nex::qList<u64>*>(p1)->push_back(v1);
            v0 = v2;
        } while (v0 != a3);
    }
    void* p2 = Unk_27fc0a8;
    if (p2 != nullptr && Unk_172dec0(p2) >= 2 && Unk_172dea0_call(static_cast<const Unk_172dea0*>(Unk_27fc0a8))) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_16dbf50_Self_b8* p3 = self->field_b8;
    Unk_16dbf50_Self_128* p4 = self->field_128;
    void* p5 = self->field_140;
    if (static_cast<void*>(reinterpret_cast<Unk_16dbf50_Self_128*>(p3->field_160)) != p4) {
        void* p6 = p4->field_8;
        Unk_15a9930(reinterpret_cast<Unk_16dbf50_Self_128*>(p3->field_160), p6, p4, 0);
    }
    Unk_16dbf50_Self_b8* p7 = self->field_b8;
    p7->field_178 = a4;
    void* p8 = self->field_58;
    void* p9 = self->field_a8;
    if (!Unk_159d3a0(p8, p5, p7, p9)) {
        return nn::pia::Unk_165e060Value<0xac5a>();
    }
    self->field_550 = 0;
    self->field_554 = 0x100;
    self->field_558 = 0;
    self->field_560 = 0;
    self->field_2c0 = p1_;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p1_));
    Unk_16dbf50_Self_a0* p10 = self->field_a0;
    p10->vf8();
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016dda10
bool Unk_16dda10(void* a0) {
    Unk_16dda10_Self* self = static_cast<Unk_16dda10_Self*>(a0);
    u32 v0 = self->field_154;
    void* p0 = self->field_140;
    if (v0 == 3) {
        u64 l1;
        Unk_16dda10_Local68_ l0;
        {
            *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_198);
            u32 v1 = l0.field_0;
            switch (v1) {
            case 0x8001000a:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>());
                break;
            case 0x800300cf:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa44f>());
                break;
            case 0x80010004:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
                break;
            case 0x800300d2:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                break;
            case 0x800300e2:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
                break;
            case 0x80050001:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                break;
            case 0x80680015:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>());
                break;
            case 0x80680016:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>());
                break;
            case 0x80680017:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>());
                break;
            case 0x80680018:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>());
                break;
            default: {
                l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&l0));
                nn::pia::Unk_165e060 l2((nn::pia::Unk_165e060Value<0xe437>()));
                nn::err::ErrorResultVariant l3(*reinterpret_cast<nn::err::ErrorCode*>(&l1));
                (&l2)->Unk_165fb10(l3);
                self->field_2c0->Unk_1655220(l2);
                break;
            }
            }
        }
        Unk_16dda10_Self_98* p1 = self->field_98;
        self->field_2c0 = nullptr;
        if (p1->field_10 != 0) {
            Unk_16dda10_Self_98_0* p2 = p1->field_0;
            Unk_16dda10_Self_98* p3 = p1->field_8;
            Unk_16dda10_Self_98_0_8* p4 = p2->field_8;
            Unk_16dda10_Self_98_0* p5 = p3->field_0;
            p5->field_8 = p4;
            p2->field_8->field_0 = p5;
            p1->field_10 = 0;
            Unk_16dda10_Self_98* p6 = p3;
            while (p6 != p1) {
                Unk_16dda10_Self_98* p7 = p6->field_8;
                reinterpret_cast<Unk_16dda10_Self_98_10*>(&p6->field_10)->vf0();
                Unk_15b9390(reinterpret_cast<u64>(p6));
                p6 = p7;
            }
        }
        Unk_16dda10_Self_88* p8 = self->field_88;
        if (p8->field_10 != 0) {
            Unk_16dda10_Self_88_0* p9 = p8->field_0;
            Unk_16dda10_Self_88* p10 = p8->field_8;
            Unk_16dda10_Self_88_0_8* p11 = p9->field_8;
            Unk_16dda10_Self_88_0* p12 = p10->field_0;
            p12->field_8 = p11;
            p9->field_8->field_0 = p12;
            p8->field_10 = 0;
            Unk_16dda10_Self_88* p13 = p10;
            while (p13 != p8) {
                Unk_16dda10_Self_88* p14 = p13->field_8;
                reinterpret_cast<Unk_16dda10_Self_88_10*>(&p13->field_10)->vf0();
                Unk_15b9390(reinterpret_cast<u64>(p13));
                p13 = p14;
            }
        }
        Unk_15c9c60(p0);
        return true;
    } else {
        if (v0 != 2) {
            return false;
        }
        Unk_16dda10_Self_98* p15 = self->field_98->field_8;
        Unk_16dda10_Self_98* p16 = p15;
        while (self->field_98 != p16) {
            Unk_16dda10_Self_a0* p17 = self->field_a0;
            u16 v2 = p17->field_a;
            if (v2 == 0) {
                break;
            }
            u16 v3 = p17->field_8;
            if (v3 >= v2) {
                break;
            }
            Unk_16dda10_S0* p18 = reinterpret_cast<Unk_16dda10_S0*>(static_cast<u64*>(p17->field_10)[v3]);
            void* r0 = p18->vf10();
            ++p17->field_8;
            if (p18 == nullptr) {
                break;
            }
            Unk_16dbaf0(r0, reinterpret_cast<Unk_16dda10_Self_98_10*>(&p16->field_10), p18);
            Unk_1713e00_set(reinterpret_cast<Unk_1713e00*>(p18), 0);
            {
                Unk_16dda10_Local68 l4;
                l4.field_0 = 0x800000000000;
                l4.field_8 = 0;
                p18->vf11(&l4);
            }
            Unk_16dda10_Self_98* p19 = p16->field_8;
            Unk_16dda10_Self_98* p20 = self->field_98;
            p16 = p19;
        }
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        Unk_16dda10_Self_98* p21 = self->field_98;
        self->field_2c0 = nullptr;
        if (p21->field_10 != 0) {
            Unk_16dda10_Self_98_0* p22 = p21->field_0;
            Unk_16dda10_Self_98* p23 = p21->field_8;
            Unk_16dda10_Self_98_0_8* p24 = p22->field_8;
            Unk_16dda10_Self_98_0* p25 = p23->field_0;
            p25->field_8 = p24;
            p22->field_8->field_0 = p25;
            p21->field_10 = 0;
            Unk_16dda10_Self_98* p26 = p23;
            while (p26 != p21) {
                Unk_16dda10_Self_98* p27 = p26->field_8;
                reinterpret_cast<Unk_16dda10_Self_98_10*>(&p26->field_10)->vf0();
                Unk_15b9390(reinterpret_cast<u64>(p26));
                p26 = p27;
            }
        }
        Unk_16dda10_Self_88* p28 = self->field_88;
        if (p28->field_10 != 0) {
            Unk_16dda10_Self_88_0* p29 = p28->field_0;
            Unk_16dda10_Self_88* p30 = p28->field_8;
            Unk_16dda10_Self_88_0_8* p31 = p29->field_8;
            Unk_16dda10_Self_88_0* p32 = p30->field_0;
            p32->field_8 = p31;
            p29->field_8->field_0 = p32;
            p28->field_10 = 0;
            Unk_16dda10_Self_88* p33 = p30;
            while (p33 != p28) {
                Unk_16dda10_Self_88* p34 = p33->field_8;
                reinterpret_cast<Unk_16dda10_Self_88_10*>(&p33->field_10)->vf0();
                Unk_15b9390(reinterpret_cast<u64>(p33));
                p33 = p34;
            }
        }
        Unk_15c9c60(p0);
        return true;
    }
}

// 0x71016dece0
nn::pia::Unk_165e060 Unk_16dece0(void* a0, void* a1, void* a2, u16 a3, u32 a4) {
    Unk_16dece0_Self* self = static_cast<Unk_16dece0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (*p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32* p0 = self->field_2c0;
    if (p0 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_154 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_2c0 = p1_;
    if (static_cast<bool>(a3)) {
        u32 v0 = 0;
        do {
            Unk_16dece0_Self_128* p1 = self->field_128;
            u64 v1 = static_cast<u64*>(a2)[v0];
            u32 v2 = v0 + 1;
            reinterpret_cast<nn::nex::qList<u64>*>(p1)->push_back(v1);
            v0 = v2;
        } while (v0 != a3);
    }
    void* p2 = Unk_27fc0a8;
    if (p2 != nullptr && Unk_172dec0(p2) >= 2 && Unk_172dea0_call(static_cast<const Unk_172dea0*>(Unk_27fc0a8))) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_16dece0_Self_c0* p3 = self->field_c0;
    Unk_16dece0_Self_128* p4 = self->field_128;
    void* p5 = self->field_140;
    if (static_cast<void*>(reinterpret_cast<Unk_16dece0_Self_128*>(p3->field_160)) != p4) {
        void* p6 = p4->field_8;
        Unk_15a9930(reinterpret_cast<Unk_16dece0_Self_128*>(p3->field_160), p6, p4, 0);
    }
    Unk_16dece0_Self_c0* p7 = self->field_c0;
    p7->field_178 = a4;
    void* p8 = self->field_58;
    void* p9 = self->field_a8;
    if (Unk_159d5a0(p8, p5, p7, p9)) {
        u32* p10 = self->field_2c0;
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p10));
        Unk_16dece0_Self_a0* p11 = self->field_a0;
        p11->vf8();
        return nn::pia::Unk_165e060Value<0>();
    }
    self->field_2c0 = nullptr;
    return nn::pia::Unk_165e060Value<0xac5a>();
}

// 0x71016e0c60
bool Unk_16e0c60(void* a0, void* a1) {
    Unk_16e0c60_Self* self = static_cast<Unk_16e0c60_Self*>(a0);
    u32 v0 = self->field_154;
    void* p0 = self->field_140;
    if (v0 == 3) {
        Unk_16e0c60_Local58 l0;
        {
            *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_198);
            u32 v1 = l0.field_0;
            switch (v1) {
            case 0x80030073:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4b>());
                break;
            case 0x800300d9:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
                break;
            case 0x8001000a:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>());
                break;
            case 0x80010004:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
                break;
            case 0x800300d2:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                break;
            case 0x800300e2:
                Unk_Get(self->field_2c0)->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
                break;
            case 0x80050001:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                break;
            case 0x80680015:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>());
                break;
            case 0x80680016:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>());
                break;
            case 0x80680017:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>());
                break;
            case 0x80680018:
                Unk_Get(self->field_2c0)->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>());
                break;
            default:
                u64 l1;
                l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&l0));
                {
                    nn::pia::Unk_165e060 l2((nn::pia::Unk_165e060Value<0xe437>()));
                    nn::err::ErrorResultVariant l3(*reinterpret_cast<nn::err::ErrorCode*>(&l1));
                    (&l2)->Unk_165fb10(l3);
                    self->field_2c0->Unk_1655220(l2);
                }
                break;
            }
        }
        Unk_16e0c60_Self_118* p1 = self->field_118;
        self->field_2c0 = nullptr;
        if (p1->field_10 != 0) {
            Unk_16e0c60_Self_118_0* p2 = p1->field_0;
            Unk_16e0c60_Self_118* p3 = p1->field_8;
            Unk_16e0c60_Self_118_0_8* p4 = p2->field_8;
            Unk_16e0c60_Self_118_0* p5 = p3->field_0;
            p5->field_8 = p4;
            p2->field_8->field_0 = p5;
            p1->field_10 = 0;
            Unk_16e0c60_Self_118* p6 = p3;
            while (p6 != p1) {
                Unk_16e0c60_Self_118* p7 = p6->field_8;
                reinterpret_cast<Unk_16e0c60_Self_118_10*>(&p6->field_10)->vf0();
                Unk_15b9390(reinterpret_cast<u64>(p6));
                p6 = p7;
            }
        }
        Unk_15c9c60(p0);
        return true;
    } else {
        if (v0 != 2) {
            return false;
        }
        {
            nn::pia::Unk_165e060 l4 = Unk_16c5630(self->field_118, a1);
            Unk_16e0c60_Self_118* p8 = self->field_118;
            if (p8->field_10 != 0) {
                Unk_16e0c60_Self_118_0* p9 = p8->field_0;
                Unk_16e0c60_Self_118* p10 = p8->field_8;
                Unk_16e0c60_Self_118_0_8* p11 = p9->field_8;
                Unk_16e0c60_Self_118_0* p12 = p10->field_0;
                p12->field_8 = p11;
                p9->field_8->field_0 = p12;
                p8->field_10 = 0;
                Unk_16e0c60_Self_118* p13 = p10;
                while (p13 != p8) {
                    Unk_16e0c60_Self_118* p14 = p13->field_8;
                    reinterpret_cast<Unk_16e0c60_Self_118_10*>(&p13->field_10)->vf0();
                    Unk_15b9390(reinterpret_cast<u64>(p13));
                    p13 = p14;
                }
            }
            u32 v2 = l4.m_Value;
            Unk_1655080* p15 = self->field_2c0;
            if (v2 == 0) {
                p15->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
            } else {
                p15->Unk_1655220(l4);
            }
        }
        self->field_2c0 = nullptr;
        Unk_15c9c60(p0);
        return true;
    }
}

// 0x71016e20b0
nn::pia::Unk_165e060 Unk_16e20b0(void* a0, void* a1, u32 a2, void* a3, u16 a4, u32 a5) {
    Unk_16e20b0_Self* self = static_cast<Unk_16e20b0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (*p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32* p0 = self->field_2c0;
    if (p0 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_154 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_16e20b0_Self_c8* p1 = self->field_c8;
    self->field_2c0 = p1_;
    p1->field_c = a2;
    if (static_cast<bool>(a4)) {
        u32 v0 = 0;
        do {
            Unk_16e20b0_Self_128* p2 = self->field_128;
            u64 v1 = static_cast<u64*>(a3)[v0];
            u32 v2 = v0 + 1;
            reinterpret_cast<nn::nex::qList<u64>*>(p2)->push_back(v1);
            v0 = v2;
        } while (v0 != a4);
    }
    void* p3 = Unk_27fc0a8;
    if (p3 != nullptr && Unk_172dec0(p3) >= 2 && Unk_172dea0_call(static_cast<const Unk_172dea0*>(Unk_27fc0a8))) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_16e20b0_Self_c8* p4 = self->field_c8;
    Unk_16e20b0_Self_128* p5 = self->field_128;
    void* p6 = self->field_140;
    if (static_cast<void*>(reinterpret_cast<Unk_16e20b0_Self_128*>(p4->field_10)) != p5) {
        void* p7 = p5->field_8;
        Unk_15a9930(reinterpret_cast<Unk_16e20b0_Self_128*>(p4->field_10), p7, p5, 0);
    }
    Unk_16e20b0_Self_c8* p8 = self->field_c8;
    p8->field_28 = a5;
    void* p9 = self->field_58;
    void* p10 = self->field_a8;
    if (Unk_159d7a0(p9, p6, p8, p10)) {
        u32* p11 = self->field_2c0;
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p11));
        Unk_16e20b0_Self_a0* p12 = self->field_a0;
        self->field_555 = 1;
        self->field_558 = 0;
        self->field_560 = 0;
        p12->vf8();
        return nn::pia::Unk_165e060Value<0>();
    }
    self->field_2c0 = nullptr;
    return nn::pia::Unk_165e060Value<0xac5a>();
}

// 0x71016e4cf0
nn::pia::Unk_165e060 Unk_16e4cf0(void* a0, void* a1, u32 a2, void* a3, u16 a4) {
    Unk_16e4cf0_Self* self = static_cast<Unk_16e4cf0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (*p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32* p0 = self->field_2c0;
    if (p0 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_154 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    void* p1 = self->field_140;
    self->field_2c0 = p1_;
    if (static_cast<bool>(a4)) {
        u32 v0 = 0;
        do {
            void* p2 = self->field_128;
            u64 v1 = static_cast<u64*>(a3)[v0];
            u32 v2 = v0 + 1;
            reinterpret_cast<nn::nex::qList<u64>*>(p2)->push_back(v1);
            v0 = v2;
        } while (v0 != a4);
    }
    void* p3 = self->field_58;
    void* p4 = self->field_128;
    if (Unk_15b21b0(p3, p1, a2, p4)) {
        Unk_27fa890_Data_0* p5 = Unk_27fa890;
        u64 v3 = *Unk_165c6b0() * 10000;
        void* p6 = p5->field_30;
        u32* p7 = self->field_2c0;
        self->field_2d8 = reinterpret_cast<void*>(reinterpret_cast<u64>(p6) + v3);
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p7));
        return nn::pia::Unk_165e060Value<0>();
    }
    self->field_2c0 = nullptr;
    return nn::pia::Unk_165e060Value<0xac5a>();
}

// 0x71016eb450
bool Unk_16eb450(void* a0) {
    Unk_16eb450_Self* self = static_cast<Unk_16eb450_Self*>(a0);
    u32 v0 = self->field_154;
    void* p0 = self->field_140;
    if (v0 == 3) {
        Unk_16eb450_Local58 l0;
        {
            *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_198);
            u32 v1 = l0.field_0;
            switch (v1) {
            case 0x8001000a:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>());
                break;
            case 0x800300cf:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa44f>());
                break;
            case 0x80010004:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
                break;
            case 0x800300d2:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                break;
            case 0x800300e2:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
                break;
            case 0x80050001:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                break;
            case 0x80680015:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>());
                break;
            case 0x80680016:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>());
                break;
            case 0x80680017:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>());
                break;
            case 0x80680018:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>());
                break;
            default: {
                u64 l1;
                l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&l0));
                nn::pia::Unk_165e060 l2((nn::pia::Unk_165e060Value<0xe437>()));
                nn::err::ErrorResultVariant l3(*reinterpret_cast<nn::err::ErrorCode*>(&l1));
                (&l2)->Unk_165fb10(l3);
                self->field_2c0->Unk_1655220(l2);
                break;
            }
            }
        }
        Unk_16eb450_Self_e0* p1 = self->field_e0;
        self->field_2c0 = nullptr;
        if (p1->field_10 != 0) {
            Unk_16eb450_Self_e0_0* p2 = p1->field_0;
            Unk_16eb450_Self_e0* p3 = p1->field_8;
            Unk_16eb450_Self_e0_0_8* p4 = p2->field_8;
            Unk_16eb450_Self_e0_0* p5 = p3->field_0;
            p5->field_8 = p4;
            p2->field_8->field_0 = p5;
            p1->field_10 = 0;
            Unk_16eb450_Self_e0* p6 = p3;
            while (p6 != p1) {
                Unk_16eb450_Self_e0* p7 = p6->field_8;
                reinterpret_cast<Unk_16eb450_Self_e0_10*>(&p6->field_10)->vf0();
                Unk_15b9390(reinterpret_cast<u64>(p6));
                p6 = p7;
            }
        }
        Unk_15c9c60(p0);
        return true;
    } else {
        if (v0 != 2) {
            return false;
        }
        Unk_16eb450_Self_e0* p8 = self->field_e0->field_8;
        Unk_16eb450_Self_e0* p9 = p8;
        for (;;) {
            if (self->field_e0 == p9) {
                break;
            }
            Unk_16eb450_Self_e8* p10 = self->field_e8;
            u32 v2 = p10->field_c;
            if (v2 == 0) {
                break;
            }
            u32 v3 = p10->field_8;
            if (v3 >= v2) {
                break;
            }
            Unk_16eb450_S0* p11 = reinterpret_cast<Unk_16eb450_S0*>(static_cast<u64*>(p10->field_10)[v3]);
            void* r0 = p11->vf16();
            ++p10->field_8;
            if (p11 == nullptr) {
                break;
            }
            Unk_16ea670(r0, reinterpret_cast<Unk_16eb450_Self_e0_10*>(&p9->field_10), p11);
            Unk_16eb450_Self_e0* p12 = p9->field_8;
            p9 = p12;
        }
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        Unk_16eb450_Self_e0* p13 = self->field_e0;
        self->field_2c0 = nullptr;
        if (p13->field_10 != 0) {
            Unk_16eb450_Self_e0_0* p14 = p13->field_0;
            Unk_16eb450_Self_e0* p15 = p13->field_8;
            Unk_16eb450_Self_e0_0_8* p16 = p14->field_8;
            Unk_16eb450_Self_e0_0* p17 = p15->field_0;
            p17->field_8 = p16;
            p14->field_8->field_0 = p17;
            p13->field_10 = 0;
            Unk_16eb450_Self_e0* p18 = p15;
            while (p18 != p13) {
                Unk_16eb450_Self_e0* p19 = p18->field_8;
                reinterpret_cast<Unk_16eb450_Self_e0_10*>(&p18->field_10)->vf0();
                Unk_15b9390(reinterpret_cast<u64>(p18));
                p18 = p19;
            }
        }
        Unk_15c9c60(p0);
        return true;
    }
}

// 0x71016ebac0
bool Unk_16ebac0(void* a0) {
    Unk_16ebac0_Self* self = static_cast<Unk_16ebac0_Self*>(a0);
    u32 v0 = self->field_154;
    void* p0 = self->field_140;
    if (v0 == 3) {
        Unk_16ebac0_Local58 l0;
        {
            *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_198);
            u32 v1 = l0.field_0;
            switch (v1) {
            case 0x8001000a:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>());
                break;
            case 0x800300cf:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa44f>());
                break;
            case 0x80010004:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
                break;
            case 0x800300d2:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                break;
            case 0x800300e2:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
                break;
            case 0x80050001:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                break;
            case 0x80680015:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>());
                break;
            case 0x80680016:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>());
                break;
            case 0x80680017:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>());
                break;
            case 0x80680018:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>());
                break;
            default: {
                u64 l1;
                l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&l0));
                nn::pia::Unk_165e060 l2((nn::pia::Unk_165e060Value<0xe437>()));
                nn::err::ErrorResultVariant l3(*reinterpret_cast<nn::err::ErrorCode*>(&l1));
                (&l2)->Unk_165fb10(l3);
                self->field_2c0->Unk_1655220(l2);
                break;
            }
            }
        }
        Unk_16ebac0_Self_e0* p1 = self->field_e0;
        self->field_2c0 = nullptr;
        if (p1->field_10 != 0) {
            Unk_16ebac0_Self_e0_0* p2 = p1->field_0;
            Unk_16ebac0_Self_e0* p3 = p1->field_8;
            Unk_16ebac0_Self_e0_0_8* p4 = p2->field_8;
            Unk_16ebac0_Self_e0_0* p5 = p3->field_0;
            p5->field_8 = p4;
            p2->field_8->field_0 = p5;
            p1->field_10 = 0;
            Unk_16ebac0_Self_e0* p6 = p3;
            while (p6 != p1) {
                Unk_16ebac0_Self_e0* p7 = p6->field_8;
                reinterpret_cast<Unk_16ebac0_Self_e0_10*>(&p6->field_10)->vf0();
                Unk_15b9390(reinterpret_cast<u64>(p6));
                p6 = p7;
            }
        }
        Unk_15c9c60(p0);
        return true;
    } else {
        if (v0 != 2) {
            return false;
        }
        Unk_16ebac0_Self_e0* p8 = self->field_e0->field_8;
        Unk_16ebac0_Self_e0* p9 = p8;
        for (;;) {
            if (self->field_e0 == p9) {
                break;
            }
            Unk_16ebac0_Self_e8* p10 = self->field_e8;
            u32 v2 = p10->field_c;
            if (v2 == 0) {
                break;
            }
            u32 v3 = p10->field_8;
            if (v3 >= v2) {
                break;
            }
            Unk_16ebac0_S0* p11 = reinterpret_cast<Unk_16ebac0_S0*>(static_cast<u64*>(p10->field_10)[v3]);
            void* r0 = p11->vf16();
            ++p10->field_8;
            if (p11 == nullptr) {
                break;
            }
            Unk_16ea670(r0, reinterpret_cast<Unk_16ebac0_Self_e0_10*>(&p9->field_10), p11);
            Unk_16ebac0_Self_e0* p12 = p9->field_8;
            p9 = p12;
        }
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        Unk_16ebac0_Self_e0* p13 = self->field_e0;
        self->field_2c0 = nullptr;
        if (p13->field_10 != 0) {
            Unk_16ebac0_Self_e0_0* p14 = p13->field_0;
            Unk_16ebac0_Self_e0* p15 = p13->field_8;
            Unk_16ebac0_Self_e0_0_8* p16 = p14->field_8;
            Unk_16ebac0_Self_e0_0* p17 = p15->field_0;
            p17->field_8 = p16;
            p14->field_8->field_0 = p17;
            p13->field_10 = 0;
            Unk_16ebac0_Self_e0* p18 = p15;
            while (p18 != p13) {
                Unk_16ebac0_Self_e0* p19 = p18->field_8;
                reinterpret_cast<Unk_16ebac0_Self_e0_10*>(&p18->field_10)->vf0();
                Unk_15b9390(reinterpret_cast<u64>(p18));
                p18 = p19;
            }
        }
        Unk_15c9c60(p0);
        return true;
    }
}

// 0x71016ec130
bool Unk_16ec130(void* a0) {
    Unk_16ec130_Self* self = static_cast<Unk_16ec130_Self*>(a0);
    u32 v0 = self->field_154;
    void* p0 = self->field_140;
    if (v0 == 3) {
        Unk_16ec130_Local58 l0;
        {
            *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_198);
            u32 v1 = l0.field_0;
            switch (v1) {
            case 0x8001000a:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>());
                break;
            case 0x800300cf:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa44f>());
                break;
            case 0x80010004:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
                break;
            case 0x800300d2:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                break;
            case 0x800300e2:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
                break;
            case 0x80050001:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                break;
            case 0x80680015:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>());
                break;
            case 0x80680016:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>());
                break;
            case 0x80680017:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>());
                break;
            case 0x80680018:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>());
                break;
            default: {
                u64 l1;
                l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&l0));
                nn::pia::Unk_165e060 l2((nn::pia::Unk_165e060Value<0xe437>()));
                nn::err::ErrorResultVariant l3(*reinterpret_cast<nn::err::ErrorCode*>(&l1));
                (&l2)->Unk_165fb10(l3);
                self->field_2c0->Unk_1655220(l2);
                break;
            }
            }
        }
        Unk_16ec130_Self_90* p1 = self->field_90;
        self->field_2c0 = nullptr;
        if (p1->field_10 != 0) {
            Unk_16ec130_Self_90_0* p2 = p1->field_0;
            Unk_16ec130_Self_90* p3 = p1->field_8;
            Unk_16ec130_Self_90_0_8* p4 = p2->field_8;
            Unk_16ec130_Self_90_0* p5 = p3->field_0;
            p5->field_8 = p4;
            p2->field_8->field_0 = p5;
            p1->field_10 = 0;
            Unk_16ec130_Self_90* p6 = p3;
            while (p6 != p1) {
                Unk_16ec130_Self_90* p7 = p6->field_8;
                reinterpret_cast<Unk_16ec130_Self_90_10*>(&p6->field_10)->vf0();
                Unk_15b9390(reinterpret_cast<u64>(p6));
                p6 = p7;
            }
        }
        Unk_15c9c60(p0);
        return true;
    } else {
        if (v0 != 2) {
            return false;
        }
        Unk_16ec130_Self_90* p8 = self->field_90->field_8;
        Unk_16ec130_Self_90* p9 = p8;
        for (;;) {
            if (self->field_90 == p9) {
                break;
            }
            Unk_16ec130_Self_e8* p10 = self->field_e8;
            u32 v2 = p10->field_c;
            if (v2 == 0) {
                break;
            }
            u32 v3 = p10->field_8;
            if (v3 >= v2) {
                break;
            }
            Unk_16ec130_S0* p11 = reinterpret_cast<Unk_16ec130_S0*>(static_cast<u64*>(p10->field_10)[v3]);
            void* r0 = p11->vf16();
            ++p10->field_8;
            if (p11 == nullptr) {
                break;
            }
            Unk_16ea670(r0, reinterpret_cast<Unk_16ec130_Self_90_10*>(&p9->field_10), p11);
            Unk_16ec130_Self_90* p12 = p9->field_8;
            p9 = p12;
        }
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        Unk_16ec130_Self_90* p13 = self->field_90;
        self->field_2c0 = nullptr;
        if (p13->field_10 != 0) {
            Unk_16ec130_Self_90_0* p14 = p13->field_0;
            Unk_16ec130_Self_90* p15 = p13->field_8;
            Unk_16ec130_Self_90_0_8* p16 = p14->field_8;
            Unk_16ec130_Self_90_0* p17 = p15->field_0;
            p17->field_8 = p16;
            p14->field_8->field_0 = p17;
            p13->field_10 = 0;
            Unk_16ec130_Self_90* p18 = p15;
            while (p18 != p13) {
                Unk_16ec130_Self_90* p19 = p18->field_8;
                reinterpret_cast<Unk_16ec130_Self_90_10*>(&p18->field_10)->vf0();
                Unk_15b9390(reinterpret_cast<u64>(p18));
                p18 = p19;
            }
        }
        Unk_15c9c60(p0);
        return true;
    }
}

// 0x71016ec810
bool Unk_16ec810(void* a0) {
    Unk_16ec810_Self* self = static_cast<Unk_16ec810_Self*>(a0);
    u32 v0 = self->field_154;
    void* p0 = self->field_140;
    if (v0 == 3) {
        u64 l1;
        Unk_16ec810_Local68_ l0;
        {
            *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_198);
            u32 v1 = l0.field_0;
            switch (v1) {
            case 0x8001000a:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>());
                break;
            case 0x800300cf:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa44f>());
                break;
            case 0x80010004:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
                break;
            case 0x800300d2:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                break;
            case 0x800300e2:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
                break;
            case 0x80050001:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                break;
            case 0x80680015:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>());
                break;
            case 0x80680016:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>());
                break;
            case 0x80680017:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>());
                break;
            case 0x80680018:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>());
                break;
            default: {
                l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&l0));
                nn::pia::Unk_165e060 l2((nn::pia::Unk_165e060Value<0xe437>()));
                nn::err::ErrorResultVariant l3(*reinterpret_cast<nn::err::ErrorCode*>(&l1));
                (&l2)->Unk_165fb10(l3);
                self->field_2c0->Unk_1655220(l2);
                break;
            }
            }
        }
        Unk_16ec810_Self_98* p1 = self->field_98;
        self->field_2c0 = nullptr;
        if (p1->field_10 != 0) {
            Unk_16ec810_Self_98_0* p2 = p1->field_0;
            Unk_16ec810_Self_98* p3 = p1->field_8;
            Unk_16ec810_Self_98_0_8* p4 = p2->field_8;
            Unk_16ec810_Self_98_0* p5 = p3->field_0;
            p5->field_8 = p4;
            p2->field_8->field_0 = p5;
            p1->field_10 = 0;
            Unk_16ec810_Self_98* p6 = p3;
            while (p6 != p1) {
                Unk_16ec810_Self_98* p7 = p6->field_8;
                reinterpret_cast<Unk_16ec810_Self_98_10*>(&p6->field_10)->vf0();
                Unk_15b9390(reinterpret_cast<u64>(p6));
                p6 = p7;
            }
        }
        Unk_15c9c60(p0);
        return true;
    } else {
        if (v0 != 2) {
            return false;
        }
        Unk_16ec810_Self_98* p8 = self->field_98->field_8;
        Unk_16ec810_Self_98* p9 = p8;
        while (self->field_98 != p9) {
            Unk_16ec810_Self_a0* p10 = self->field_a0;
            u16 v2 = p10->field_a;
            if (v2 == 0) {
                break;
            }
            u16 v3 = p10->field_8;
            if (v3 >= v2) {
                break;
            }
            Unk_16ec810_S0* p11 = reinterpret_cast<Unk_16ec810_S0*>(static_cast<u64*>(p10->field_10)[v3]);
            void* r0 = p11->vf10();
            ++p10->field_8;
            if (p11 == nullptr) {
                break;
            }
            Unk_16dbaf0(r0, reinterpret_cast<Unk_16ec810_Self_98_10*>(&p9->field_10), p11);
            Unk_1713e00_set(reinterpret_cast<Unk_1713e00*>(p11), p9->field_20);
            {
                Unk_16ec810_Local68 l4;
                l4.field_0 = 0x800000000000;
                l4.field_8 = 0;
                p11->vf11(&l4);
            }
            Unk_16ec810_Self_98* p12 = p9->field_8;
            Unk_16ec810_Self_98* p13 = self->field_98;
            p9 = p12;
        }
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        Unk_16ec810_Self_98* p14 = self->field_98;
        self->field_2c0 = nullptr;
        if (p14->field_10 != 0) {
            Unk_16ec810_Self_98_0* p15 = p14->field_0;
            Unk_16ec810_Self_98* p16 = p14->field_8;
            Unk_16ec810_Self_98_0_8* p17 = p15->field_8;
            Unk_16ec810_Self_98_0* p18 = p16->field_0;
            p18->field_8 = p17;
            p15->field_8->field_0 = p18;
            p14->field_10 = 0;
            Unk_16ec810_Self_98* p19 = p16;
            while (p19 != p14) {
                Unk_16ec810_Self_98* p20 = p19->field_8;
                reinterpret_cast<Unk_16ec810_Self_98_10*>(&p19->field_10)->vf0();
                Unk_15b9390(reinterpret_cast<u64>(p19));
                p19 = p20;
            }
        }
        Unk_15c9c60(p0);
        return true;
    }
}

// 0x71016ed0e0
bool Unk_16ed0e0(void* a0) {
    Unk_16ed0e0_Self* self = static_cast<Unk_16ed0e0_Self*>(a0);
    u32 v0 = self->field_154;
    void* p0 = self->field_140;
    if (v0 == 3) {
        u64 l1;
        Unk_16ed0e0_Local68_ l0;
        {
            *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_198);
            u32 v1 = l0.field_0;
            switch (v1) {
            case 0x8001000a:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>());
                break;
            case 0x800300cf:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa44f>());
                break;
            case 0x80010004:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
                break;
            case 0x800300d2:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                break;
            case 0x800300e2:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
                break;
            case 0x80050001:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                break;
            case 0x80680015:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>());
                break;
            case 0x80680016:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>());
                break;
            case 0x80680017:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>());
                break;
            case 0x80680018:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>());
                break;
            default: {
                l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&l0));
                nn::pia::Unk_165e060 l2((nn::pia::Unk_165e060Value<0xe437>()));
                nn::err::ErrorResultVariant l3(*reinterpret_cast<nn::err::ErrorCode*>(&l1));
                (&l2)->Unk_165fb10(l3);
                self->field_2c0->Unk_1655220(l2);
                break;
            }
            }
        }
        Unk_16ed0e0_Self_108* p1 = self->field_108;
        self->field_2c0 = nullptr;
        Unk_16ed0e0_Self_108_18* p2 = reinterpret_cast<Unk_16ed0e0_Self_108_18*>(&p1->field_10);
        p1->field_28 = 0;
        p1->field_3c = 3;
        if (p1->field_20 != 0) {
            Unk_16ed0e0_Self_108_10* p3 = p1->field_10;
            Unk_16ed0e0_Self_108_18* p4 = p1->field_18;
            Unk_16ed0e0_Self_108_10_8* p5 = p3->field_8;
            Unk_16ed0e0_Self_108_10* p6 = p4->field_0;
            p6->field_8 = p5;
            p3->field_8->field_0 = p6;
            p1->field_20 = 0;
            Unk_16ed0e0_Self_108_18* p7 = p4;
            while (p7 != p2) {
                Unk_16ed0e0_Self_108_18* p8 = p7->field_8;
                Unk_15b9390(reinterpret_cast<u64>(p7));
                p7 = p8;
            }
        }
        self->field_110->field_c = 3;
        Unk_16ed0e0_Self_100* p9 = self->field_100;
        if (p9->field_10 != 0) {
            Unk_16ed0e0_Self_100_0* p10 = p9->field_0;
            Unk_16ed0e0_Self_100* p11 = p9->field_8;
            Unk_16ed0e0_Self_100_0_8* p12 = p10->field_8;
            Unk_16ed0e0_Self_100_0* p13 = p11->field_0;
            p13->field_8 = p12;
            p10->field_8->field_0 = p13;
            p9->field_10 = 0;
            Unk_16ed0e0_Self_100* p14 = p11;
            while (p14 != p9) {
                Unk_16ed0e0_Self_100* p15 = p14->field_8;
                reinterpret_cast<Unk_16ed0e0_Self_100_10*>(&p14->field_10)->vf0();
                Unk_15b9390(reinterpret_cast<u64>(p14));
                p14 = p15;
            }
        }
        Unk_15c9c60(p0);
        return true;
    } else {
        if (v0 != 2) {
            return false;
        }
        Unk_16ed0e0_Self_100* p16 = self->field_100->field_8;
        Unk_16ed0e0_Self_100* p17 = p16;
        while (self->field_100 != p17) {
            Unk_16ed0e0_Self_a0* p18 = self->field_a0;
            u16 v2 = p18->field_a;
            if (v2 == 0) {
                break;
            }
            u16 v3 = p18->field_8;
            if (v3 >= v2) {
                break;
            }
            Unk_16ed0e0_S0* p19 = reinterpret_cast<Unk_16ed0e0_S0*>(static_cast<u64*>(p18->field_10)[v3]);
            void* r0 = p19->vf10();
            ++p18->field_8;
            if (p19 == nullptr) {
                break;
            }
            Unk_16dbaf0(r0, p17->field_28, p19);
            Unk_1713e00_set(reinterpret_cast<Unk_1713e00*>(p19), p17->field_20);
            {
                Unk_16ed0e0_Local68 l4;
                l4.field_0 = 0x800000000000;
                l4.field_8 = 0;
                p19->vf11(&l4);
            }
            Unk_16ed0e0_Self_100* p20 = p17->field_8;
            Unk_16ed0e0_Self_100* p21 = self->field_100;
            p17 = p20;
        }
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        Unk_16ed0e0_Self_108* p22 = self->field_108;
        self->field_2c0 = nullptr;
        Unk_16ed0e0_Self_108_18* p23 = reinterpret_cast<Unk_16ed0e0_Self_108_18*>(&p22->field_10);
        p22->field_28 = 0;
        p22->field_3c = 3;
        if (p22->field_20 != 0) {
            Unk_16ed0e0_Self_108_10* p24 = p22->field_10;
            Unk_16ed0e0_Self_108_18* p25 = p22->field_18;
            Unk_16ed0e0_Self_108_10_8* p26 = p24->field_8;
            Unk_16ed0e0_Self_108_10* p27 = p25->field_0;
            p27->field_8 = p26;
            p24->field_8->field_0 = p27;
            p22->field_20 = 0;
            Unk_16ed0e0_Self_108_18* p28 = p25;
            while (p28 != p23) {
                Unk_16ed0e0_Self_108_18* p29 = p28->field_8;
                Unk_15b9390(reinterpret_cast<u64>(p28));
                p28 = p29;
            }
        }
        self->field_110->field_c = 3;
        Unk_16ed0e0_Self_100* p30 = self->field_100;
        if (p30->field_10 != 0) {
            Unk_16ed0e0_Self_100_0* p31 = p30->field_0;
            Unk_16ed0e0_Self_100* p32 = p30->field_8;
            Unk_16ed0e0_Self_100_0_8* p33 = p31->field_8;
            Unk_16ed0e0_Self_100_0* p34 = p32->field_0;
            p34->field_8 = p33;
            p31->field_8->field_0 = p34;
            p30->field_10 = 0;
            Unk_16ed0e0_Self_100* p35 = p32;
            while (p35 != p30) {
                Unk_16ed0e0_Self_100* p36 = p35->field_8;
                reinterpret_cast<Unk_16ed0e0_Self_100_10*>(&p35->field_10)->vf0();
                Unk_15b9390(reinterpret_cast<u64>(p35));
                p35 = p36;
            }
        }
        Unk_15c9c60(p0);
        return true;
    }
}
