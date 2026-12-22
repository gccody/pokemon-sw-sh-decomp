// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6be6b0_Self_80;
struct Unk_6be6b0_Self_90;
struct Unk_6be6b0_Self_c0;
struct Unk_6be6b0_Self_d0;
struct Unk_23a3a80_0 {
    virtual ~Unk_23a3a80_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23a3a80_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23a3a80 : Unk_23a3a80_0, Unk_23a3a80_48 {
    ~Unk_23a3a80();
    static void operator delete(void*) {}
    u8 _50[0x10];
    u8 field_60[0x20];
    Unk_6be6b0_Self_80* field_80;
    u8 _88[0x8];
    Unk_6be6b0_Self_90* field_90;
    u8 _98[0x8];
    u8 field_a0[0x20];
    Unk_6be6b0_Self_c0* field_c0;
    u8 _c8[0x8];
    Unk_6be6b0_Self_d0* field_d0;
    u64 field_d8;
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_e0, 0xe0);
struct Unk_6be6b0_Self_d0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6be6b0_Self_d0_0;
struct Unk_6be6b0_Self_d0 {
    Unk_6be6b0_Self_d0_0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6be6b0_Self_d0, field_0, 0x0);
struct Unk_6be6b0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6be6b0_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6be6b0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6be6b0_Self_d0_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6be6b0_Self_d0_0, field_48, 0x48);

// 0x71006be6b0
Unk_23a3a80::~Unk_23a3a80() {
    u64 v0 = field_d8;
    if (v0 != 0) {
        Unk_6be6b0_Self_d0* p0 = field_d0;
        Unk_6be6b0_Self_d0* p1 = p0;
        u64 v1 = v0;
        do {
            Unk_6be6b0_Self_d0_0* p2 = p1->field_0;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_6be6b0_Self_d0_0_48*>(&p2->field_48)->vf3();
                p1->field_0 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = field_e0;
    if (v3 != 0) {
        void* p3 = field_d0;
        field_90->vf3(p3, v3 << 4, 8);
    }
    Unk_6be6b0_Self_c0* p4 = field_c0;
    if (static_cast<void*>(reinterpret_cast<Unk_6be6b0_Self_c0*>(field_a0)) != p4) {
        if (p4 != nullptr) {
            p4->vf5();
        }
    } else {
        p4->vf4();
    }
    Unk_6be6b0_Self_80* p5 = field_80;
    if (static_cast<void*>(reinterpret_cast<Unk_6be6b0_Self_80*>(field_60)) != p5) {
        if (p5 == nullptr) {
            return;
        }
        p5->vf5();
        return;
    }
    p5->vf4();
}
