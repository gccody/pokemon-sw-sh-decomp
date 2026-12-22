// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
struct Unk_bbcb70_S2;
struct Unk_bbcb70_S0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0x90];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x78];
    Unk_bbcb70_S2* field_1a8;
    Unk_bbcb70_S0* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_1b0, 0x1b0);
struct Unk_bbcb70_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bbcb70_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bbcb70_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bbcb70_S0, field_48, 0x48);
struct Unk_bbcb70_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bbcb70_S2, field_48, 0x48);
struct Unk_23d3f58_0 {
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
    u8 _8[0x40];
};
struct Unk_23d3f58_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d3f58_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d3f58 : Unk_23d3f58_0, Unk_23d3f58_48, Unk_23d3f58_50 {
    void vf0();
    Unk_23d3f58() {}
};
struct Unk_23d3e88_0 {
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
    u8 _8[0x40];
};
struct Unk_23d3e88_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d3e88_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d3e88 : Unk_23d3e88_0, Unk_23d3e88_48, Unk_23d3e88_50 {
    void vf0();
    Unk_23d3e88() {}
};
struct Unk_bbd3f0_Result;
struct Unk_bbd3f0_Local38_0;
struct Unk_bbd3f0_Self_0_68_60 {
    virtual Unk_bbd3f0_Result* vf0();
    u8 _8[0x68];
    Unk_bbd3f0_Local38_0* field_70;
};
PKMN_OFFSET_ASSERT(Unk_bbd3f0_Self_0_68_60, field_70, 0x70);
struct Unk_bbd3f0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23d2c28 {
    u8 _0[0xc4];
    u8 field_c4;
    u8 _c5[0x3];
    u32 field_c8;
    u32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_cc, 0xcc);
struct Unk_23d3130 {
    void Unk_ba7290(bool);
};
struct Unk_bbd3f0_Self_0_68;
struct Unk_bbd3f0_Self_0 {
    u8 _0[0x68];
    Unk_bbd3f0_Self_0_68* field_68;
    u8 _70[0x120];
    u32 field_190;
    u8 _194[0xc];
    Unk_23d3130* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_bbd3f0_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bbd3f0_Self_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_bbd3f0_Self_0, field_1a0, 0x1a0);
struct Unk_bbd3f0_Self_0_68 {
    u8 _0[0x60];
    Unk_bbd3f0_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_bbd3f0_Self_0_68, field_60, 0x60);
struct Unk_bbd3f0_Result {
    Unk_bbd3f0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bbd3f0_Result, field_0, 0x0);
struct Unk_bbd3f0_Local38_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bbd3f0_Local38_0, field_48, 0x48);
struct Unk_23d2f58 {
    static Unk_bbd3f0_Result* Unk_GetType();
};
struct Unk_bc69c0_S0;
struct Unk_2399590 {
    ~Unk_2399590();
    u8 _0[0x290];
    Unk_bc69c0_S0* field_290;
    u8 _298[0x8];
    u64 field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    u64 field_2b8;
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2399590, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2c0, 0x2c0);
struct Unk_bc69c0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc69c0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc69c0_S0, field_48, 0x48);
struct Unk_23d41b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_23d41b0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d41b0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d41b0 : Unk_23d41b0_0, Unk_23d41b0_48, Unk_23d41b0_50 {
    void vf0();
    Unk_23d41b0() {}
};
struct Unk_2399708_0 {
    virtual ~Unk_2399708_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2399708_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399708_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399708 : Unk_2399708_0, Unk_2399708_48, Unk_2399708_50 {
    ~Unk_2399708();
    Unk_2399708() {}
};
struct Unk_be9af0_S0;
struct Unk_23d4470 {
    ~Unk_23d4470();
    u8 _0[0x370];
    Unk_be9af0_S0* field_370;
};
PKMN_OFFSET_ASSERT(Unk_23d4470, field_370, 0x370);
struct Unk_be9af0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_be9af0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_be9af0_S0, field_48, 0x48);
struct Unk_23d67f0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_23d67f0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d67f0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d67f0 : Unk_23d67f0_0, Unk_23d67f0_48, Unk_23d67f0_50 {
    void vf0();
    Unk_23d67f0() {}
};
struct Unk_bf6f70_Self_58;
struct Unk_bf6f70_Self_68;
struct Unk_bf6f70_Self_78;
struct Unk_bf6f70_Self_98;
struct Unk_bf6f70_Self {
    u8 _0[0x58];
    Unk_bf6f70_Self_58* field_58;
    u8 _60[0x8];
    Unk_bf6f70_Self_68* field_68;
    u8 _70[0x8];
    Unk_bf6f70_Self_78* field_78;
    u8 _80[0x10];
    u8 field_90[0x8];
    Unk_bf6f70_Self_98* field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x60];
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x90];
    u8 field_1d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_1d0, 0x1d0);
struct Unk_bf6f70_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf6f70_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf6f70_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf6f70_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_bf6f70_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self_98, field_48, 0x48);
struct Unk_bf6f70_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self_78, field_48, 0x48);
struct Unk_bf6f70_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self_68, field_48, 0x48);
struct Unk_bf6f70_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self_58, field_48, 0x48);
struct Unk_23d7420_0 {
    virtual ~Unk_23d7420_0();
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
struct Unk_23d7420_48 {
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
struct Unk_23d7420_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d7420 : Unk_23d7420_0, Unk_23d7420_48, Unk_23d7420_50 {
    ~Unk_23d7420();
    Unk_23d7420() {}
};
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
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
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_23c1b18() {}
};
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
    Unk_2399bf0() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_c1a740_Self_88 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0xf0];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_c1a740_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c1a740_Self_88, field_140, 0x140);
struct Unk_c1a740_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(f64);
};
struct Unk_c1a740_Self_90;
struct Unk_c1a740_Self_98;
struct Unk_c1a740_Self_e0;
struct Unk_c1a740_Self {
    u8 _0[0x80];
    u32 field_80;
    u8 _84[0x4];
    Unk_c1a740_Self_88* field_88;
    Unk_c1a740_Self_90* field_90;
    Unk_c1a740_Self_98* field_98;
    u8 _a0[0x10];
    u32 field_b0;
    u32 field_b4;
    u8 _b8[0x8];
    u8 field_c0[0x20];
    Unk_c1a740_Self_e0* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_c1a740_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c1a740_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c1a740_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c1a740_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c1a740_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c1a740_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_c1a740_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c1a740_Self, field_e0, 0xe0);
struct Unk_c1a740_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1a740_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1a740_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1a740_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1a740_Self_98, field_48, 0x48);
struct Unk_c1a740_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1a740_Self_90, field_48, 0x48);
struct Unk_c1a740_Self_e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1a740_Self_e0, field_48, 0x48);
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
void Unk_eb6230(void*, u32);
void Unk_e80580(u64, u32, u32);
void Unk_bbb900(void*, u64);
void Unk_bbab40(void*, void*);
void Unk_59c570(void*);
void Unk_5e2bc0(Unk_239a418*, void*);
bool Unk_ed29f0(void*);
void Unk_c1a860(void*);
void Unk_c1aa30(void*);
f64 Unk_ed3050(void*, void*);

// 0x7100bbcb70
void Unk_bbcb70(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23d3f58;
    Unk_bbcb70_S0* p0 = self->field_1b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_bbcb70_S1*>(&p0->field_48)->vf3();
        self->field_1b0 = nullptr;
    }
    Unk_bbcb70_S2* p1 = self->field_1a8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bbcb70_S3*>(&p1->field_48)->vf3();
        self->field_1a8 = nullptr;
    }
    new (self) Unk_23d3e88;
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    self->~Unk_23f43c8();
}

// 0x7100bbd3f0
void Unk_bbd3f0(void* a0, void* a1, void* a2) {
    Unk_bbd3f0_Self_0** self = static_cast<Unk_bbd3f0_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_bbd3f0_Self_0* p0 = *self;
    Unk_bbd3f0_Self_0_68_60* p1 = p0->field_68->field_60;
    u32 v0 = *p1_;
    u32 v1 = *p2_;
    Unk_bbd3f0_Result* r0 = p1->vf0();
    Unk_bbd3f0_Result* r1 = Unk_23d2f58::Unk_GetType();
    Unk_bbd3f0_Result* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_bbd3f0_Result* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_bbd3f0_Local38_0* p4 = p1->field_70;
    Unk_bbd3f0_Local38_0* l0;
    l0 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bbd3f0_Local38_0_48*>(&p4->field_48)->vf2();
    }
    Unk_23d2c28* r2 =
        Unk_60cb50<Unk_23d2c28>(*reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&l0));
    Unk_bbd3f0_Local38_0* p5 = l0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_bbd3f0_Local38_0_48*>(&p5->field_48)->vf3();
        l0 = nullptr;
    }
    if (r2 != nullptr) {
        if (r2->field_c4 != 0) {
            r2->field_c8 = v0;
            r2->field_cc = v1;
        } else {
            r2->field_c4 = 1;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) + 0xc8) =
                static_cast<u64>(v0) & 0xffffffff | (static_cast<u64>(v1) & 0xffffffff) << 0x20;
        }
    }
    Unk_eb6230(p0->field_1a0, 1);
    p0->field_1a0->Unk_ba7290(false);
    Unk_e80580(reinterpret_cast<u64>(p0->field_1a0), 0, 1);
    Unk_bbb900(p0, 1);
    l0 = reinterpret_cast<Unk_bbd3f0_Local38_0*>(0x5d225f75f73f5e36);
    Unk_bbab40(p0, &l0);
    p0->field_190 = 1;
}

// 0x7100bc69c0
void Unk_bc69c0(void* a0) {
    Unk_2399590* self = reinterpret_cast<Unk_2399590*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23d41b0;
    u64 v0 = self->field_2a8;
    if (v0 != 0) {
        self->field_2b8 = 0;
        self->field_2b0 = 0;
        self->field_2a8 = 0;
        self->field_2a0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_2c0);
    }
    Unk_bc69c0_S0* p0 = self->field_290;
    new (self) Unk_2399708;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_bc69c0_S1*>(&p0->field_48)->vf3();
        self->field_290 = nullptr;
    }
    self->~Unk_2399590();
}

// 0x7100be9af0
void Unk_be9af0(void* a0) {
    Unk_23d4470* self = reinterpret_cast<Unk_23d4470*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23d67f0;
    Unk_be9af0_S0* p0 = self->field_370;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_be9af0_S1*>(&p0->field_48)->vf3();
        self->field_370 = nullptr;
    }
    self->~Unk_23d4470();
}

// 0x7100bf6f70
Unk_bf6f70_Self_58* Unk_bf6f70(void* a0) {
    Unk_bf6f70_Self* self = static_cast<Unk_bf6f70_Self*>(a0);
    new (self) Unk_23d7420;
    Unk_59c570(self->field_1d0);
    new (reinterpret_cast<u8*>(self) + 0x90) Unk_236d3d8;
    Unk_bf6f70_Self_98* p0 = self->field_98;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_90);
        Unk_bf6f70_Self_98* p1 = self->field_98;
        self->field_98 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_bf6f70_Self_98_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_98 = nullptr;
    }
    u64 v0 = self->field_128;
    if (v0 != 0) {
        self->field_130 = 0;
        self->field_138 = 0;
        self->field_120 = 0;
        self->field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_140);
    }
    u64 v1 = self->field_a8;
    if (v1 != 0) {
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_c0);
    }
    Unk_bf6f70_Self_98* p2 = self->field_98;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_bf6f70_Self_98_48*>(&p2->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_bf6f70_Self_78* p3 = self->field_78;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_bf6f70_Self_78_48*>(&p3->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_bf6f70_Self_68* p4 = self->field_68;
    new (self) Unk_2399bf0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bf6f70_Self_68_48*>(&p4->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_bf6f70_Self_58* p5 = self->field_58;
    new (self) Unk_23c1b18;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_bf6f70_Self_58_48*>(&p5->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_bf6f70_Self_58*>(r0);
    }
    return p5;
}

// 0x7100c1a740
bool Unk_c1a740(void* a0, f64 a1) {
    Unk_c1a740_Self* self = static_cast<Unk_c1a740_Self*>(a0);
    u32 v0 = self->field_b0;
    if (v0 == 2) {
        return true;
    }
    u32 v3;
    if (v0 != 1) {
        if (v0 != 0) {
            return false;
        }
        u32 v1 = self->field_80;
        if (v1 <= 3 && v1 != 1) {
            Unk_c1a740_Self_88* p0 = self->field_88;
            if (Unk_ed29f0(p0)) {
                return false;
            }
            u32 v2 = self->field_b0;
            v3 = v2 + 1;
        } else {
            v3 = 1;
        }
        self->field_b0 = v3;
        return false;
    }
    u32 v4 = self->field_80;
    f64 v6;
    if ((v4 & -2) == 4) {
        Unk_c1a860(self);
        Unk_c1aa30(self);
        Unk_c1a740_Self_88* p1 = self->field_88;
        u32 v5 = self->field_b4;
        p1->field_140 = v5;
        Unk_c1a740_Self_88* p2 = self->field_88;
        f64 r0 = Unk_ed3050(p2, self->field_c0);
        v6 = r0;
    } else {
        v6 = a1;
    }
    Unk_c1a740_Self_98* p3 = self->field_98;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c1a740_Self_98_48*>(&p3->field_48)->vf3(v6);
        self->field_98 = nullptr;
    }
    Unk_c1a740_Self_90* p4 = self->field_90;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c1a740_Self_90_48*>(&p4->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_c1a740_Self_88* p5 = self->field_88;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_c1a740_Self_88_48*>(&p5->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_c1a740_Self_e0* p6 = self->field_e0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_c1a740_Self_e0_48*>(&p6->field_48)->vf3();
        self->field_e0 = nullptr;
    }
    u32 v7 = self->field_b0;
    v3 = v7 + 1;
    self->field_b0 = v3;
    return false;
}
