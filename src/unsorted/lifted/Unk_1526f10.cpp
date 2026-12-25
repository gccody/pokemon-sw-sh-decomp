// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1526f10_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1526f10_Self_538_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ae0 {
    u32 Unk_1379f20();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_1526f10_Self_2b0;
struct Unk_1526f10_Self_538;
struct Unk_1526f10_Self_a18;
struct Unk_1526f10_Self {
    u64 _0[0x56];
    Unk_1526f10_Self_2b0* field_2b0;
    u8 _2b8[0x280];
    Unk_1526f10_Self_538* field_538;
    u8 _540[0x4d8];
    Unk_1526f10_Self_a18* field_a18;
    u32 field_a20;
    u8 field_a24;
};
PKMN_OFFSET_ASSERT(Unk_1526f10_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1526f10_Self, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_1526f10_Self, field_a18, 0xa18);
PKMN_OFFSET_ASSERT(Unk_1526f10_Self, field_a20, 0xa20);
PKMN_OFFSET_ASSERT(Unk_1526f10_Self, field_a24, 0xa24);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_1526f10_Self_a18 {
    Unk_1526f10_Self_538* field_0;
    u8 _8[0x28];
    u32 field_30;
    u8 _34[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1526f10_Self_a18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1526f10_Self_a18, field_30, 0x30);
struct Unk_1526f10_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1526f10_Self_2b0, field_48, 0x48);
struct Unk_1526f10_Self_538 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1526f10_Self_538, field_48, 0x48);
u32 Unk_76bc80(u32);
u32 Unk_7c2af0(u8, bool);
void Unk_14d6920(void*, u8, u32, void*, u32, u32);
void* Unk_8f3180(void*, void*);
void Unk_14ab040(u64, const u64&, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101526f10
void Unk_1526f10(void* a0) {
    Unk_1526f10_Self* self = static_cast<Unk_1526f10_Self*>(a0);
    Unk_1526f10_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1526f10_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    u32 r0 = Unk_76bc80(6);
    u32 r1 = Unk_76bc80(7);
    Unk_1526f10_Self_538* p1 = self->field_538;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1526f10_Self_538_48*>(&p1->field_48)->vf2();
    }
    Unk_2432ae0* p2 = Unk_24ba4e0->field_1f8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p2->field_48)->vf3();
    }
    u32 r2 = Unk_7c2af0(static_cast<u8>(p2->Unk_1379f20()), false);
    Unk_1526f10_Self_a18* p5;
    if (self->field_a24 != 0) {
        u32 v0 = self->field_a20;
        if (v0 != 0) {
            Unk_1526f10_Self_a18* p3 = self->field_a18;
            Unk_1526f10_Self_a18* p4 = p3;
            u64 v1 = 0;
            do {
                if (p4->field_30 == r2) {
                    p5 = p4;
                    break;
                }
                p5 = nullptr;
                p4 = p4 + 1;
                v1 = v1 + 1;
            } while (v1 < v0);
        } else {
            p5 = nullptr;
        }
    } else {
        p5 = nullptr;
    }
    Unk_1526f10_Self_538* p7;
    if (p5 != nullptr) {
        Unk_1526f10_Self_538* p6 = p5->field_0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_1526f10_Self_538_48*>(&p6->field_48)->vf2();
        }
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1526f10_Self_538_48*>(&p1->field_48)->vf3();
            p7 = p6;
        } else {
            p7 = p6;
        }
    } else {
        p7 = p1;
    }
    u64 l0;
    l0 = 0x18ff3c0202efea8a;
    Unk_14d6920(p7, static_cast<u8>(r0), 1, Unk_8f3180(self->field_2b0, &l0), 0, 0);
    Unk_14ab040(reinterpret_cast<u64>(p0), *&l0, 1);
    l0 = 0x18ff3d0202efec3d;
    if (r0 == r1) {
        Unk_14ab040(reinterpret_cast<u64>(p0), *&l0, 0);
        if (p7 != nullptr) {
            reinterpret_cast<Unk_1526f10_Self_538_48*>(&p7->field_48)->vf3();
        }
    } else {
        Unk_14d6920(p7, static_cast<u8>(r1), 1, Unk_8f3180(self->field_2b0, &l0), 0, 0);
        Unk_14ab040(reinterpret_cast<u64>(p0), *&l0, 1);
        if (p7 != nullptr) {
            reinterpret_cast<Unk_1526f10_Self_538_48*>(&p7->field_48)->vf3();
        }
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1526f10_Self_2b0_48*>(&p0->field_48)->vf3();
}
