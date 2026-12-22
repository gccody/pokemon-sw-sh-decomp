// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6b90e0_Self_18;
struct Unk_6b90e0_Self_38;
struct Unk_6b90e0_Self_68;
struct Unk_6b90e0_Self_c0;
struct Unk_6b90e0_Self_d0;
struct Unk_6b90e0_Self_100;
struct Unk_6b90e0_Self_110;
struct Unk_23a3638 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    ~Unk_23a3638();
    Unk_23a3638() {}
    u8 _8[0x10];
    Unk_6b90e0_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    Unk_6b90e0_Self_38* field_38;
    u8 _40[0x10];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    Unk_6b90e0_Self_68* field_68;
    u8 _70[0x10];
    bool field_80;
    u8 _81[0x1f];
    u8 field_a0[0x20];
    Unk_6b90e0_Self_c0* field_c0;
    u8 _c8[0x8];
    Unk_6b90e0_Self_d0* field_d0;
    u8 _d8[0x8];
    u8 field_e0[0x20];
    Unk_6b90e0_Self_100* field_100;
    u8 _108[0x8];
    Unk_6b90e0_Self_110* field_110;
    u64 field_118;
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_23a3638, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23a3638, field_120, 0x120);
struct Unk_6b90e0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x118];
    u64 field_168;
};
PKMN_OFFSET_ASSERT(Unk_6b90e0_Self_18, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6b90e0_Self_18, field_168, 0x168);
struct Unk_6b90e0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6b90e0_Self_110 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_6b90e0_Self_110, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6b90e0_Self_110, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6b90e0_Self_110, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6b90e0_Self_110, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6b90e0_Self_110, field_20, 0x20);
struct Unk_6b90e0_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6b90e0_Self_100 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6b90e0_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6b90e0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6b90e0_Self_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};

// 0x71006b90e0
Unk_23a3638::~Unk_23a3638() {
    new (this) Unk_23a3638;
    Unk_6b90e0_Self_18* p0 = field_18;
    if (p0 != nullptr) {
        p0->field_168 = 0;
        Unk_6b90e0_Self_18* p1 = field_18;
        field_18 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_6b90e0_Self_18_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_18 = nullptr;
    }
    u64 v0 = field_50;
    u64 v1 = field_118;
    field_80 = false;
    field_58 = v0;
    if (v1 != 0) {
        Unk_6b90e0_Self_110* p2 = field_110;
        Unk_6b90e0_Self_110* p3 = p2;
        u64 v2 = v1;
        do {
            u64 v3 = p3->field_8;
            u64 v4 = v2 - 1;
            if (v3 != 0) {
                p3->field_10 = 0;
                p3->field_18 = 0;
                p3->field_0 = 0;
                p3->field_8 = 0;
                reinterpret_cast<void (*)(void*)>(v3)(p3->field_20);
            }
            p3 = p3 + 1;
            v2 = v4;
        } while (v2 != 0);
    }
    u64 v5 = field_120;
    if (v5 != 0) {
        void* p4 = field_110;
        field_d0->vf3(p4, v5 << 7, 0x10);
    }
    Unk_6b90e0_Self_100* p5 = field_100;
    if (static_cast<void*>(reinterpret_cast<Unk_6b90e0_Self_100*>(field_e0)) != p5) {
        if (p5 != nullptr) {
            p5->vf5();
        }
    } else {
        p5->vf4();
    }
    Unk_6b90e0_Self_c0* p6 = field_c0;
    if (static_cast<void*>(reinterpret_cast<Unk_6b90e0_Self_c0*>(field_a0)) != p6) {
        if (p6 != nullptr) {
            p6->vf5();
        }
    } else {
        p6->vf4();
    }
    u64 v6 = field_50;
    if (v6 != 0) {
        u64 v7 = field_60;
        field_58 = v6;
        field_68->vf3(v6, v7 - v6, 8);
    }
    u64 v8 = field_20;
    if (v8 != 0) {
        u64 v9 = field_30;
        field_28 = v8;
        field_38->vf3(v8, v9 - v8, 8);
    }
    Unk_6b90e0_Self_18* p7 = field_18;
    if (p7 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_6b90e0_Self_18_48*>(&p7->field_48)->vf3();
    field_18 = nullptr;
}
