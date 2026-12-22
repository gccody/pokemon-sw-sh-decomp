// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <pia/common/Unk_165e060.h>
#include <types.h>
#include <new>

struct Unk_1652250;
struct Unk_23a24f0_Error;
struct Unk_6d1530;
struct Unk_89a0f0_Data;
struct Unk_bb5420_Data;
template <typename>
struct Unk_6b8ad0_Message;
struct Unk_bb3d50_Self_2a8;
struct Unk_bb3d50_Self_2b0;
struct Unk_bb3d50_Self_2b8;
struct Unk_bb3d50_Self_350;
struct Unk_bb3d50_Self {
    u64 _0[0x10];
    u32 field_80;
    u16 field_84;
    u8 _86[0x2];
    void* field_88;
    u8 field_90[0x18];
    void* field_a8;
    u8 field_b0[0x20];
    u8 field_d0[0x1d0];
    void* field_2a0;
    Unk_bb3d50_Self_2a8* field_2a8;
    Unk_bb3d50_Self_2b0* field_2b0;
    Unk_bb3d50_Self_2b8* field_2b8;
    u64 field_2c0;
    u8 _2c8[0x88];
    Unk_bb3d50_Self_350* field_350;
    u64 field_358;
};
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self, field_358, 0x358);
struct Unk_bb3d50_Self_2a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb3d50_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f4660_Deleter {
    template <class T0>
    void operator()(T0*) const;
};
struct Unk_bb3d50_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb3d50_Self_2a8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x118];
    u64 field_168;
};
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self_2a8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self_2a8, field_168, 0x168);
struct Unk_bb3d50_Self_350_0;
struct Unk_bb3d50_Self_350_8;
struct Unk_bb3d50_Self_350 {
    Unk_bb3d50_Self_350_0* field_0;
    Unk_bb3d50_Self_350_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self_350, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self_350, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self_350, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self_350, field_18, 0x18);
struct Unk_bb3d50_Self_350_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self_350_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self_350_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self_350_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self_350_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self_350_0, field_20, 0x20);
struct Unk_bb3d50_Self_350_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_bb3d50_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self_2b0, field_48, 0x48);
struct Unk_bb3d50_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb3d50_Self_2b8, field_48, 0x48);
struct Unk_23a24f0 {
    void* Unk_6ac290();
    u64 Unk_6abee0(const Unk_23a24f0_Error&);
};
struct Unk_bb4330_Self_80;
struct Unk_bb4330_Self {
    u64 _0[0xc];
    bool field_60;
    u8 _61[0x1];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_bb4330_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bb4330_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bb4330_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_bb4330_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bb4330_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_bb4330_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bb4330_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_bb4330_Self, field_88, 0x88);
struct Unk_bb4330_Local48 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_bb4330_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bb4330_Local48, field_4, 0x4);
struct Unk_bb4330_Self_80 {
    virtual u64 vf0(void*, u32, u64, u16, u64);
    virtual u64 vf1();
};
struct Unk_23f43c8_0 {
    virtual ~Unk_23f43c8_0() {}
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
struct Unk_23f43c8_48 {
    virtual ~Unk_23f43c8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual ~Unk_23f43c8_50() {}
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    ~Unk_23f43c8();
    u8 _58[0x38];
};
struct Unk_23d3e88 : Unk_23f43c8 {
    inline ~Unk_23d3e88();
    static void operator delete(void*) {}
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x60];
};
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_130, 0x130);
struct Unk_bb4510_Self_1d0;
struct Unk_bb4510_Self_1d8;
struct Unk_bb4510_Self_1e0;
struct Unk_23d3560_190 {
    virtual ~Unk_23d3560_190() {}
    virtual void vf190_2();
    virtual void vf190_3();
    virtual void vf190_4();
    virtual void vf190_5();
    virtual void vf190_6();
    virtual void vf190_7();
    virtual void vf190_8();
    virtual void vf190_9();
};
struct Unk_23d3560_198 {
    virtual void vf198_0();
    virtual void vf198_1();
    virtual void vf198_2();
    virtual void vf198_3();
    virtual void vf198_4();
    virtual void vf198_5();
    virtual void vf198_6();
    virtual void vf198_7();
};
struct Unk_23d3560_1a0 {
    virtual void vf1a0_0();
    virtual void vf1a0_1();
};
struct Unk_23d3560_1a8 {
    virtual void vf1a8_0();
};
struct Unk_23d3560 : Unk_23d3e88,
                     Unk_23d3560_190,
                     Unk_23d3560_198,
                     Unk_23d3560_1a0,
                     Unk_23d3560_1a8 {
    ~Unk_23d3560();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    static void operator delete(void*) {}
    u8 _1b0[0x20];
    Unk_bb4510_Self_1d0* field_1d0;
    Unk_bb4510_Self_1d8* field_1d8;
    Unk_bb4510_Self_1e0* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_23d3560, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23d3560, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_23d3560, field_1e0, 0x1e0);
struct Unk_bb4510_Self_1e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb4510_Self_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb4510_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb4510_Self_1e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb4510_Self_1e0, field_48, 0x48);
struct Unk_bb4510_Self_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb4510_Self_1d8, field_48, 0x48);
struct Unk_bb4510_Self_1d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb4510_Self_1d0, field_48, 0x48);
struct Unk_23a4be8;
struct Unk_bb5330_Self_350;
struct Unk_bb5330_Self {
    u64 _0[0x10];
    u32 field_80;
    u16 field_84;
    u8 _86[0x2];
    void* field_88;
    u8 field_90[0x18];
    void* field_a8;
    u8 field_b0[0x1f0];
    Unk_23a4be8* field_2a0;
    u8 _2a8[0xa8];
    Unk_bb5330_Self_350* field_350;
    u64 field_358;
    u8 _360[0x10];
    bool field_370;
};
PKMN_OFFSET_ASSERT(Unk_bb5330_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_bb5330_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_bb5330_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_bb5330_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bb5330_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_bb5330_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_bb5330_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_bb5330_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bb5330_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_bb5330_Self, field_370, 0x370);
struct Unk_23a4be8 {
    void Unk_6d7d80();
};
struct Unk_bb5330_Self_350_0;
struct Unk_bb5330_Self_350_8;
struct Unk_bb5330_Self_350 {
    Unk_bb5330_Self_350_0* field_0;
    Unk_bb5330_Self_350_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_bb5330_Self_350, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bb5330_Self_350, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bb5330_Self_350, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bb5330_Self_350, field_18, 0x18);
struct Unk_bb5330_Self_350_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bb5330_Self_350_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bb5330_Self_350_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bb5330_Self_350_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bb5330_Self_350_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bb5330_Self_350_0, field_20, 0x20);
struct Unk_bb5330_Self_350_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_2778c08_Type {
    u64 Unk_6bee70(u8);
};
struct Unk_bb5bc0_Self_58;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_bb5bc0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
struct Unk_bb5bc0_Self_100;
struct Unk_bb5bc0_Self_108;
struct Unk_bb5bc0_Self_180;
struct Unk_23d3750_60 {
    virtual ~Unk_23d3750_60() {}
    virtual void vf60_2();
    virtual void vf60_3();
    virtual void vf60_4();
    virtual void vf60_5();
    virtual void vf60_6();
    virtual void vf60_7();
    virtual void vf60_8();
    virtual void vf60_9();
};
struct Unk_23d3750 : Unk_239a418, Unk_23d3750_60 {
    ~Unk_23d3750();
    virtual void vf6();
    static void operator delete(void*) {}
    u8 _68[0x18];
    u8 field_80;
    u8 _81[0x7];
    u8 field_88;
    u8 _89[0xb];
    u8 field_94;
    u8 _95[0x7];
    u8 field_9c;
    u8 _9d[0xb];
    u8 field_a8;
    u8 _a9[0x7];
    u8 field_b0;
    u8 _b1[0xb];
    u8 field_bc;
    u8 _bd[0x7];
    u8 field_c4;
    u8 _c5[0xb];
    u8 field_d0;
    u8 _d1[0x7];
    u8 field_d8;
    u8 _d9[0xb];
    u8 field_e4;
    u8 _e5[0x7];
    u8 field_ec;
    u8 _ed[0x13];
    Unk_bb5bc0_Self_100* field_100;
    Unk_bb5bc0_Self_108* field_108;
    u8 _110[0x70];
    Unk_bb5bc0_Self_180* field_180;
};
PKMN_OFFSET_ASSERT(Unk_23d3750, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_180, 0x180);
struct Unk_bb5bc0_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb5bc0_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb5bc0_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb5bc0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb5bc0_Self_180 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb5bc0_Self_180, field_48, 0x48);
struct Unk_bb5bc0_Self_108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb5bc0_Self_108, field_48, 0x48);
struct Unk_bb5bc0_Self_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb5bc0_Self_100, field_48, 0x48);
struct Unk_bb5bc0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb5bc0_Self_58, field_48, 0x48);
void Unk_6d1530_setFielda0(Unk_6d1530*, u64);
void Unk_6d7910(void*);
void Unk_6d0890(void*);
u64 Unk_1652250_get(const Unk_1652250*);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern Unk_23a24f0* Unk_24ba160;
extern Unk_2778c08_Type* Unk_2778c08;
inline Unk_23d3e88::~Unk_23d3e88() {
    u64 v0 = static_cast<Unk_23d3560*>(this)->field_118;
    if (v0 != 0) {
        void* p0 = static_cast<Unk_23d3560*>(this)->field_130;
        static_cast<Unk_23d3560*>(this)->field_120 = 0;
        static_cast<Unk_23d3560*>(this)->field_128 = 0;
        static_cast<Unk_23d3560*>(this)->field_110 = 0;
        static_cast<Unk_23d3560*>(this)->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = static_cast<Unk_23d3560*>(this)->field_98;
    if (v1 != 0) {
        void* p1 = static_cast<Unk_23d3560*>(this)->field_b0;
        static_cast<Unk_23d3560*>(this)->field_a0 = 0;
        static_cast<Unk_23d3560*>(this)->field_a8 = 0;
        static_cast<Unk_23d3560*>(this)->field_90 = 0;
        static_cast<Unk_23d3560*>(this)->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
}

inline Unk_239a418::~Unk_239a418() {
    Unk_bb5bc0_Self_58* p0 = static_cast<Unk_23d3750*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_bb5bc0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23d3750*>(this)->field_58 = nullptr;
}

// 0x7100bb3d50
void Unk_bb3d50(Unk_239a418* a0) {
    Unk_bb3d50_Self* self = reinterpret_cast<Unk_bb3d50_Self*>(a0);
    if (self->field_80 != 0x10) {
        self->field_80 = 0x10;
    }
    Unk_bb3d50_Self_2a8* p0 = self->field_2a8;
    self->field_84 = -1000;
    self->field_2a8 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_bb3d50_Self_2a8_48*>(&p0->field_48)->vf3();
    }
    Unk_bb3d50_Self_2b0* p1 = self->field_2b0;
    self->field_2b0 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bb3d50_Self_2b0_48*>(&p1->field_48)->vf3();
    }
    void* p2 = self->field_88;
    self->field_88 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_90)
            ->operator()<Unk_6b8ad0_Message<Unk_bb5420_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_bb5420_Data>*>(p2));
    }
    void* p3 = self->field_a8;
    self->field_a8 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_b0)
            ->operator()<Unk_6b8ad0_Message<Unk_89a0f0_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_89a0f0_Data>*>(p3));
    }
    Unk_bb3d50_Self_2b8* p4 = self->field_2b8;
    self->field_2b8 = nullptr;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bb3d50_Self_2b8_48*>(&p4->field_48)->vf3();
    }
    Unk_bb3d50_Self_2a8* p5 = self->field_2a8;
    self->field_2c0 = 0;
    if (p5 != nullptr) {
        p5->field_168 = 0;
    }
    Unk_6d1530_setFielda0(reinterpret_cast<Unk_6d1530*>(self->field_d0), 0);
    u64 v0 = self->field_358;
    if (v0 != 0) {
        Unk_bb3d50_Self_350* p6 = self->field_350;
        Unk_bb3d50_Self_350* p7 = p6;
        u64 v1 = v0;
        do {
            Unk_bb3d50_Self_350_0* p8 = p7->field_0;
            u64 v2 = v1 - 1;
            p7->field_0 = nullptr;
            if (p8 != nullptr) {
                u64 v3 = p8->field_8;
                if (v3 != 0) {
                    void* p9 = p8->field_20;
                    p8->field_10 = 0;
                    p8->field_18 = 0;
                    p8->field_0 = 0;
                    p8->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v3)(p9);
                }
                p7->field_8->vf3(p8, p7->field_10, p7->field_18);
            }
            p7 = p7 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    self->field_358 = 0;
    Unk_6d7910(self->field_2a0);
    Unk_6d0890(self->field_d0);
}

// 0x7100bb4330
u64 Unk_bb4330(void* a0, void* a1) {
    Unk_bb4330_Self* self = static_cast<Unk_bb4330_Self*>(a0);
    Unk_23a24f0* p0 = Unk_24ba160;
    u64 r0 = Unk_1652250_get(static_cast<const Unk_1652250*>(p0->Unk_6ac290()));
    self->field_78 = r0;
    if (r0 != static_cast<u64>(-1)) {
        memcpy(self->field_88, static_cast<const void*>(a1), 0x2944);
        Unk_bb4330_Self_80* p1 = self->field_80;
        u64 v0;
        bool v1;
        u64 v2;
        u64 v3;
        if (p1 != nullptr) {
            u64 r1 = p1->vf1();
            if (static_cast<u32>(r1) & 1) {
                Unk_bb4330_Self_80* p2 = self->field_80;
                if (p2 != nullptr) {
                    u64 r2 = p2->vf0(self->field_88, 0x2944, self->field_78, self->field_62,
                                     self->field_68);
                    v0 = r2;
                    v1 = (~static_cast<u32>(r2) & 1) != 0;
                } else {
                    v2 = 0;
                    v0 = v2;
                    v1 = true;
                }
                self->field_60 = v1;
                return v0;
            }
            v3 = r1;
        } else {
            v3 = 0;
        }
        if (self->field_70 != 0) {
            Unk_bb4330_Self_80* p3 = self->field_80;
            if (p3 != nullptr) {
                u64 r3 =
                    p3->vf0(self->field_88, 0x2944, self->field_78, self->field_62, self->field_68);
                v0 = r3;
                v1 = (~static_cast<u32>(r3) & 1) != 0;
                self->field_60 = v1;
                return v0;
            }
            v2 = 0;
        } else {
            v2 = v3;
        }
        v0 = v2;
        v1 = true;
        self->field_60 = v1;
        return v0;
    }
    Unk_bb4330_Local48 l1;
    nn::pia::Unk_165e060 l0((0x2c27));
    nn::pia::Unk_165e060* p4 = reinterpret_cast<nn::pia::Unk_165e060*>(l1.field_4);
    l1.field_0 = 0;
    new (p4) nn::pia::Unk_165e060(*&l0);
    l1.field_0 = 1;
    u64 r4 = p0->Unk_6abee0(*reinterpret_cast<Unk_23a24f0_Error*>(&l1));
    if (l1.field_0 != 0) {
        l1.field_0 = 0;
        return r4;
    }
    return r4;
}

// 0x7100bb5330
u64 Unk_bb5330(void* a0, u16 a1) {
    Unk_bb5330_Self* self = static_cast<Unk_bb5330_Self*>(a0);
    void* p0 = self->field_88;
    self->field_88 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_90)
            ->operator()<Unk_6b8ad0_Message<Unk_bb5420_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_bb5420_Data>*>(p0));
    }
    self->field_84 = a1;
    self->field_2a0->Unk_6d7d80();
    u64 v0 = self->field_358;
    if (v0 != 0) {
        Unk_bb5330_Self_350* p1 = self->field_350;
        Unk_bb5330_Self_350* p2 = p1;
        u64 v1 = v0;
        do {
            Unk_bb5330_Self_350_0* p3 = p2->field_0;
            u64 v2 = v1 - 1;
            p2->field_0 = nullptr;
            if (p3 != nullptr) {
                u64 v3 = p3->field_8;
                if (v3 != 0) {
                    void* p4 = p3->field_20;
                    p3->field_10 = 0;
                    p3->field_18 = 0;
                    p3->field_0 = 0;
                    p3->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v3)(p4);
                }
                p2->field_8->vf3(p3, p2->field_10, p2->field_18);
            }
            p2 = p2 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    void* p5 = self->field_a8;
    self->field_358 = 0;
    self->field_a8 = nullptr;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_b0)
            ->operator()<Unk_6b8ad0_Message<Unk_89a0f0_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_89a0f0_Data>*>(p5));
    }
    if (self->field_80 != 0x10) {
        self->field_80 = 2;
    }
    self->field_370 = false;
    Unk_2778c08_Type* p6 = Unk_2778c08;
    if (p6 == nullptr) {
        return 0;
    }
    return p6->Unk_6bee70(0);
}

// 0x7100bb5bc0
Unk_23d3750::~Unk_23d3750() {
    Unk_bb5bc0_Self_180* p1 = field_180;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bb5bc0_Self_180_48*>(&p1->field_48)->vf3();
        field_180 = nullptr;
    }
    Unk_bb5bc0_Self_108* p2 = field_108;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_bb5bc0_Self_108_48*>(&p2->field_48)->vf3();
        field_108 = nullptr;
    }
    Unk_bb5bc0_Self_100* p3 = field_100;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_bb5bc0_Self_100_48*>(&p3->field_48)->vf3();
        field_100 = nullptr;
    }
    if (field_e4 != 0) {
        if (field_ec != 0) {
            field_ec = 0;
        }
        field_e4 = 0;
    }
    if (field_d0 != 0) {
        if (field_d8 != 0) {
            field_d8 = 0;
        }
        field_d0 = 0;
    }
    if (field_bc != 0) {
        if (field_c4 != 0) {
            field_c4 = 0;
        }
        field_bc = 0;
    }
    if (field_a8 != 0) {
        if (field_b0 != 0) {
            field_b0 = 0;
        }
        field_a8 = 0;
    }
    if (field_94 != 0) {
        if (field_9c != 0) {
            field_9c = 0;
        }
        field_94 = 0;
    }
    if (field_80 != 0) {
        if (field_88 != 0) {
            field_88 = 0;
        }
        field_80 = 0;
    }
}
