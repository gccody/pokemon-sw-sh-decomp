// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6a1ab0_Self_a0;
struct Unk_6a1ab0_Self_b0;
struct Unk_6a1ab0_Self_e0;
struct Unk_6a1ab0_Self_f0;
struct Unk_23a2540_0 {
    virtual ~Unk_23a2540_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23a2540_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23a2540 : Unk_23a2540_0, Unk_23a2540_48 {
    ~Unk_23a2540();
    static void operator delete(void*) {}
    u8 _50[0x30];
    u8 field_80[0x20];
    Unk_6a1ab0_Self_a0* field_a0;
    u8 _a8[0x8];
    Unk_6a1ab0_Self_b0* field_b0;
    u8 _b8[0x8];
    u8 field_c0[0x20];
    Unk_6a1ab0_Self_e0* field_e0;
    u8 _e8[0x8];
    Unk_6a1ab0_Self_f0* field_f0;
    u64 field_f8;
    u64 field_100;
};
PKMN_OFFSET_ASSERT(Unk_23a2540, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_100, 0x100);
struct Unk_6a1ab0_Self_f0_0;
struct Unk_6a1ab0_Self_f0_8;
struct Unk_6a1ab0_Self_f0 {
    Unk_6a1ab0_Self_f0_0* field_0;
    Unk_6a1ab0_Self_f0_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6a1ab0_Self_f0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6a1ab0_Self_f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a1ab0_Self_f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a1ab0_Self_f0, field_18, 0x18);
struct Unk_6a1ab0_Self_f0_0 {
    virtual void vf0();
};
struct Unk_6a1ab0_Self_f0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6a1ab0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6a1ab0_Self_e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6a1ab0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
void Unk_6a1bd0(void*);

// 0x71006a1ab0
Unk_23a2540::~Unk_23a2540() {
    Unk_6a1bd0(this);
    u64 v0 = field_f8;
    if (v0 != 0) {
        Unk_6a1ab0_Self_f0* p0 = field_f0;
        Unk_6a1ab0_Self_f0* p1 = p0;
        u64 v1 = v0;
        do {
            Unk_6a1ab0_Self_f0_0* p2 = p1->field_0;
            u64 v2 = v1 - 1;
            p1->field_0 = nullptr;
            if (p2 != nullptr) {
                p2->vf0();
                p1->field_8->vf3(p2, p1->field_10, p1->field_18);
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = field_100;
    if (v3 != 0) {
        void* p3 = field_f0;
        field_b0->vf3(p3, v3 << 5, 8);
    }
    Unk_6a1ab0_Self_e0* p4 = field_e0;
    if (static_cast<void*>(reinterpret_cast<Unk_6a1ab0_Self_e0*>(field_c0)) != p4) {
        if (p4 != nullptr) {
            p4->vf5();
        }
    } else {
        p4->vf4();
    }
    Unk_6a1ab0_Self_a0* p5 = field_a0;
    if (static_cast<void*>(reinterpret_cast<Unk_6a1ab0_Self_a0*>(field_80)) != p5) {
        if (p5 == nullptr) {
            return;
        }
        p5->vf5();
        return;
    }
    p5->vf4();
}
