// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_104e170_Self_d0;
struct Unk_104e170_Self_e0;
struct Unk_104e170_Self_110;
struct Unk_104e170_Self_120;
struct Unk_104e170_Self_140;
struct Unk_104e170_Self_158;
struct Unk_240b318_0 {
    virtual ~Unk_240b318_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_240b318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_240b318 : Unk_240b318_0, Unk_240b318_48 {
    ~Unk_240b318();
    static void operator delete(void*) {}
    u8 _50[0x60];
    u8 field_b0[0x20];
    Unk_104e170_Self_d0* field_d0;
    u8 _d8[0x8];
    Unk_104e170_Self_e0* field_e0;
    u8 _e8[0x8];
    u8 field_f0[0x20];
    Unk_104e170_Self_110* field_110;
    u8 _118[0x8];
    Unk_104e170_Self_120* field_120;
    u64 field_128;
    u64 field_130;
    u8 _138[0x8];
    Unk_104e170_Self_140* field_140;
    u8 _148[0x10];
    Unk_104e170_Self_158* field_158;
};
PKMN_OFFSET_ASSERT(Unk_240b318, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_240b318, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_240b318, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_240b318, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_240b318, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_240b318, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_240b318, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_240b318, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_240b318, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_240b318, field_158, 0x158);
struct Unk_104e170_Self_158_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104e170_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104e170_Self_120_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104e170_Self_120_0;
struct Unk_104e170_Self_120 {
    Unk_104e170_Self_120_0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_104e170_Self_120, field_0, 0x0);
struct Unk_104e170_Self_e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_104e170_Self_110 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_104e170_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_104e170_Self_158 {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_104e170_Self_158, field_58, 0x58);
struct Unk_104e170_Self_140 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104e170_Self_140, field_48, 0x48);
struct Unk_104e170_Self_120_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104e170_Self_120_0, field_48, 0x48);

// 0x710104e170
Unk_240b318::~Unk_240b318() {
    Unk_104e170_Self_158* p0 = field_158;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_104e170_Self_158_58*>(&p0->field_58)->vf3();
        field_158 = nullptr;
    }
    Unk_104e170_Self_140* p1 = field_140;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_104e170_Self_140_48*>(&p1->field_48)->vf3();
        field_140 = nullptr;
    }
    u64 v0 = field_128;
    if (v0 != 0) {
        Unk_104e170_Self_120* p2 = field_120;
        Unk_104e170_Self_120* p3 = p2;
        u64 v1 = v0;
        do {
            Unk_104e170_Self_120_0* p4 = p3->field_0;
            u64 v2 = v1 - 1;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_104e170_Self_120_0_48*>(&p4->field_48)->vf3();
                p3->field_0 = nullptr;
            }
            p3 = p3 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = field_130;
    if (v3 != 0) {
        void* p5 = field_120;
        field_e0->vf3(p5, v3 << 4, 8);
    }
    Unk_104e170_Self_110* p6 = field_110;
    if (static_cast<void*>(reinterpret_cast<Unk_104e170_Self_110*>(field_f0)) != p6) {
        if (p6 != nullptr) {
            p6->vf5();
        }
    } else {
        p6->vf4();
    }
    Unk_104e170_Self_d0* p7 = field_d0;
    if (static_cast<void*>(reinterpret_cast<Unk_104e170_Self_d0*>(field_b0)) != p7) {
        if (p7 == nullptr) {
            return;
        }
        p7->vf5();
        return;
    }
    p7->vf4();
}
