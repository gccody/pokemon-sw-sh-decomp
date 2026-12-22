// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ff7970_Self_58;
struct Unk_ff7970_Self_60;
struct Unk_ff7970_Self_68;
struct Unk_ff7970_Self_70;
struct Unk_ff7970_Self_78;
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
    Unk_ff7970_Self_58* field_58;
    Unk_ff7970_Self_60* field_60;
    Unk_ff7970_Self_68* field_68;
    Unk_ff7970_Self_70* field_70;
    Unk_ff7970_Self_78* field_78;
    u8 _80[0x70];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x60];
    u64 field_170;
    u64 field_178;
    u64 field_180;
    u64 field_188;
    u8 field_190[0x90];
    u64 field_220;
    u64 field_228;
    u64 field_230;
    u64 field_238;
    u8 field_240[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239a418, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239a418, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239a418, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a418, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a418, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a418, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239a418, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a418, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239a418, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239a418, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_239a418, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_239a418, field_240, 0x240);
struct Unk_2406590 : Unk_239a418 {
    ~Unk_2406590();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_ff7970_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff7970_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff7970_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff7970_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff7970_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff7970_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff7970_Self_78, field_48, 0x48);
struct Unk_ff7970_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff7970_Self_70, field_48, 0x48);
struct Unk_ff7970_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff7970_Self_68, field_48, 0x48);
struct Unk_ff7970_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff7970_Self_60, field_48, 0x48);
struct Unk_ff7970_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff7970_Self_58, field_48, 0x48);
inline Unk_239a418::~Unk_239a418() {
    Unk_ff7970_Self_58* p0 = static_cast<Unk_2406590*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ff7970_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_2406590*>(this)->field_58 = nullptr;
}

// 0x7100ff7970
Unk_2406590::~Unk_2406590() {
    u64 v0 = field_228;
    if (v0 != 0) {
        void* p1 = field_240;
        field_238 = 0;
        field_230 = 0;
        field_228 = 0;
        field_220 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    u64 v1 = field_178;
    if (v1 != 0) {
        void* p2 = field_190;
        field_180 = 0;
        field_188 = 0;
        field_170 = 0;
        field_178 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p2);
    }
    u64 v2 = field_f8;
    if (v2 != 0) {
        void* p3 = field_110;
        field_100 = 0;
        field_108 = 0;
        field_f0 = 0;
        field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p3);
    }
    Unk_ff7970_Self_78* p4 = field_78;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ff7970_Self_78_48*>(&p4->field_48)->vf3();
        field_78 = nullptr;
    }
    Unk_ff7970_Self_70* p5 = field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ff7970_Self_70_48*>(&p5->field_48)->vf3();
        field_70 = nullptr;
    }
    Unk_ff7970_Self_68* p6 = field_68;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ff7970_Self_68_48*>(&p6->field_48)->vf3();
        field_68 = nullptr;
    }
    Unk_ff7970_Self_60* p7 = field_60;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ff7970_Self_60_48*>(&p7->field_48)->vf3();
        field_60 = nullptr;
    }
}
