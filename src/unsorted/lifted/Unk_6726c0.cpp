// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6726c0_Self_58;
struct Unk_6726c0_Self_68;
struct Unk_6726c0_Self_a0;
struct Unk_6726c0_Self_c0;
struct Unk_6726c0_Self_f0;
struct Unk_6726c0_Self_100_0;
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
    Unk_6726c0_Self_58* field_58;
    u8 _60[0x8];
    Unk_6726c0_Self_68* field_68;
    u8 _70[0x10];
    u8 field_80[0x20];
    Unk_6726c0_Self_a0* field_a0;
    u8 _a8[0x18];
    Unk_6726c0_Self_c0* field_c0;
    u8 _c8[0x8];
    u8 field_d0[0x20];
    Unk_6726c0_Self_f0* field_f0;
    u8 _f8[0x8];
    Unk_6726c0_Self_100_0** field_100;
    u64 field_108;
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239a418, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239a418, field_110, 0x110);
struct Unk_23a0820 : Unk_239a418 {
    ~Unk_23a0820();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    static void operator delete(void*) {}
};
struct Unk_6726c0_Self_100_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6726c0_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6726c0_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6726c0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6726c0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6726c0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6726c0_Self_100_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6726c0_Self_100_0, field_48, 0x48);
struct Unk_6726c0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6726c0_Self_68, field_48, 0x48);
struct Unk_6726c0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6726c0_Self_58, field_48, 0x48);
inline Unk_239a418::~Unk_239a418() {
    Unk_6726c0_Self_58* p0 = static_cast<Unk_23a0820*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_6726c0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23a0820*>(this)->field_58 = nullptr;
}

// 0x71006726c0
Unk_23a0820::~Unk_23a0820() {
    u64 v0 = field_108;
    if (v0 != 0) {
        Unk_6726c0_Self_100_0** p1 = field_100;
        Unk_6726c0_Self_100_0** p2 = p1;
        u64 v1 = v0;
        do {
            Unk_6726c0_Self_100_0* p3 = *p2;
            u64 v2 = v1 - 1;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_6726c0_Self_100_0_48*>(&p3->field_48)->vf3();
                *p2 = nullptr;
            }
            p2 = p2 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = field_110;
    field_108 = 0;
    if (v3 != 0) {
        void* p4 = field_100;
        field_c0->vf3(p4, v3 << 3, 8);
    }
    Unk_6726c0_Self_f0* p5 = field_f0;
    if (static_cast<void*>(reinterpret_cast<Unk_6726c0_Self_f0*>(field_d0)) != p5) {
        if (p5 != nullptr) {
            p5->vf5();
        }
    } else {
        p5->vf4();
    }
    Unk_6726c0_Self_a0* p6 = field_a0;
    if (static_cast<void*>(reinterpret_cast<Unk_6726c0_Self_a0*>(field_80)) != p6) {
        if (p6 != nullptr) {
            p6->vf5();
        }
    } else {
        p6->vf4();
    }
    Unk_6726c0_Self_68* p7 = field_68;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_6726c0_Self_68_48*>(&p7->field_48)->vf3();
        field_68 = nullptr;
    }
}
