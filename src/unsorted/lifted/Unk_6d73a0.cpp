// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>

struct Unk_6d73a0_Self_58;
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
    Unk_6d73a0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
struct Unk_6d73a0_Self_c0;
struct Unk_6d73a0_Self_120;
struct Unk_6d73a0_Self_1e0;
struct Unk_6d73a0_Self_220;
struct Unk_6d73a0_Self_230;
struct Unk_23a4be8_60 {
    virtual void vf60_0();
};
struct Unk_23a4be8 : Unk_239a418, Unk_23a4be8_60 {
    ~Unk_23a4be8();
    virtual void vf6();
    virtual void vf7();
    static void operator delete(void*) {}
    u8 _68[0x28];
    u8 field_90[0x30];
    Unk_6d73a0_Self_c0* field_c0;
    u8 _c8[0x8];
    u8 field_d0[0x30];
    u64 field_100;
    u8 _108[0x8];
    u64 field_110;
    u8 _118[0x8];
    Unk_6d73a0_Self_120* field_120;
    u8 _128[0x8];
    u8 field_130[0x30];
    u64 field_160;
    u8 _168[0x8];
    u64 field_170;
    u8 _178[0x18];
    u8 field_190[0x30];
    u64 field_1c0;
    u8 _1c8[0x8];
    u64 field_1d0;
    u8 _1d8[0x8];
    Unk_6d73a0_Self_1e0* field_1e0;
    u8 _1e8[0x8];
    u8 field_1f0[0x30];
    Unk_6d73a0_Self_220* field_220;
    u8 _228[0x8];
    Unk_6d73a0_Self_230* field_230;
    u8 _238[0x8];
    u8 field_240[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_240, 0x240);
struct Unk_6d73a0_Self_230 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6d73a0_Self_1e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6d73a0_Self_120 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6d73a0_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6d73a0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6d73a0_Self_220 {
    Unk_6d73a0_Self_220* field_0;
};
PKMN_OFFSET_ASSERT(Unk_6d73a0_Self_220, field_0, 0x0);
struct Unk_6d73a0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6d73a0_Self_58, field_48, 0x48);
inline Unk_239a418::~Unk_239a418() {
    Unk_6d73a0_Self_58* p0 = static_cast<Unk_23a4be8*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_6d73a0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23a4be8*>(this)->field_58 = nullptr;
}

// 0x71006d73a0
Unk_23a4be8::~Unk_23a4be8() {
    Unk_6d73a0_Self_220* p1 = field_220;
    Unk_6d73a0_Self_220* p2 = p1;
    while (p2 != nullptr) {
        Unk_6d73a0_Self_230* p3 = field_230;
        Unk_6d73a0_Self_220* p4 = p2->field_0;
        p3->vf3(p2, 0x20, 8);
        p2 = p4;
    }
    reinterpret_cast<std::function<void()>*>(field_240)->~function();
    u64 v0 = field_1c0;
    field_1c0 = 0;
    if (v0 != 0) {
        u64 v1 = field_1d0;
        field_1e0->vf3(v0, v1 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(field_1f0)->~function();
    reinterpret_cast<std::function<void()>*>(field_190)->~function();
    u64 v2 = field_170;
    if (v2 != 0) {
        u64 v3 = field_160;
        field_120->vf3(v3, v2 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(field_130)->~function();
    u64 v4 = field_110;
    if (v4 != 0) {
        u64 v5 = field_100;
        field_c0->vf3(v5, v4 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(field_d0)->~function();
    reinterpret_cast<std::function<void()>*>(field_90)->~function();
}
