// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_11bd380_Self_80_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bd380_Self_80_m18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bd380_Self_80_m20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bd380_Self_80_m28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bd380_Self_80_m30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bd380_Self_80;
struct Unk_11bd380_Self_b0;
struct Unk_11bd380_Self {
    u64 _0[0x10];
    Unk_11bd380_Self_80* field_80;
    Unk_11bd380_Self_80* field_88;
    u8 _90[0x20];
    Unk_11bd380_Self_b0* field_b0;
    Unk_11bd380_Self_b0* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_11bd380_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11bd380_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11bd380_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11bd380_Self, field_b8, 0xb8);
struct Unk_11bd380_Self_80 {
    u64 field_0;
    u8 _8[0x10];
    u8 field_18[0x30];
};
PKMN_OFFSET_ASSERT(Unk_11bd380_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11bd380_Self_80, field_18, 0x18);
struct Unk_11bd380_Self_b0 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_11bd380_Self_b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11bd380_Self_b0, field_20, 0x20);
struct Unk_11bd380_Self_80_m10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bd380_Self_80_m10, field_48, 0x48);
struct Unk_11bd380_Self_80_m18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bd380_Self_80_m18, field_48, 0x48);
struct Unk_11bd380_Self_80_m20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bd380_Self_80_m20, field_48, 0x48);
struct Unk_11bd380_Self_80_m28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bd380_Self_80_m28, field_48, 0x48);
struct Unk_11bd380_Self_80_m30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bd380_Self_80_m30, field_48, 0x48);
void Unk_11bdb10(void*, void*);

// 0x71011bd380
void Unk_11bd380(void* a0, u64 a1) {
    Unk_11bd380_Self* self = static_cast<Unk_11bd380_Self*>(a0);
    Unk_11bd380_Self_80* p0 = self->field_80;
    Unk_11bd380_Self_80* p1 = self->field_88;
    if (p0 == p1) {
        return;
    }
    Unk_11bd380_Self_80* p2 = p0;
    for (;;) {
        if (p2->field_0 == a1) {
            break;
        }
        if (p1 == p2 + 1) {
            return;
        }
        p2 = p2 + 1;
    }
    *reinterpret_cast<Unk_Block<0x18>*>(p2) =
        *reinterpret_cast<Unk_Block<0x18>*>(reinterpret_cast<u8*>(p1) - 0x48);
    Unk_11bdb10(p2->field_18, reinterpret_cast<u8*>(p1) - 0x30);
    Unk_11bd380_Self_80* p3 = self->field_88;
    Unk_11bd380_Self_80_m10* p4 =
        *reinterpret_cast<Unk_11bd380_Self_80_m10**>(reinterpret_cast<u8*>(p3) - 0x10);
    if (p4 != nullptr) {
        reinterpret_cast<Unk_11bd380_Self_80_m10_48*>(&p4->field_48)->vf3();
        *reinterpret_cast<Unk_11bd380_Self_80_m10**>(reinterpret_cast<u8*>(p3) - 0x10) = nullptr;
    }
    Unk_11bd380_Self_80_m18* p5 =
        *reinterpret_cast<Unk_11bd380_Self_80_m18**>(reinterpret_cast<u8*>(p3) - 0x18);
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11bd380_Self_80_m18_48*>(&p5->field_48)->vf3();
        *reinterpret_cast<Unk_11bd380_Self_80_m18**>(reinterpret_cast<u8*>(p3) - 0x18) = nullptr;
    }
    Unk_11bd380_Self_80_m20* p6 =
        *reinterpret_cast<Unk_11bd380_Self_80_m20**>(reinterpret_cast<u8*>(p3) - 0x20);
    if (p6 != nullptr) {
        reinterpret_cast<Unk_11bd380_Self_80_m20_48*>(&p6->field_48)->vf3();
        *reinterpret_cast<Unk_11bd380_Self_80_m20**>(reinterpret_cast<u8*>(p3) - 0x20) = nullptr;
    }
    Unk_11bd380_Self_80_m28* p7 =
        *reinterpret_cast<Unk_11bd380_Self_80_m28**>(reinterpret_cast<u8*>(p3) - 0x28);
    if (p7 != nullptr) {
        reinterpret_cast<Unk_11bd380_Self_80_m28_48*>(&p7->field_48)->vf3();
        *reinterpret_cast<Unk_11bd380_Self_80_m28**>(reinterpret_cast<u8*>(p3) - 0x28) = nullptr;
    }
    Unk_11bd380_Self_80_m30* p8 =
        *reinterpret_cast<Unk_11bd380_Self_80_m30**>(reinterpret_cast<u8*>(p3) - 0x30);
    if (p8 != nullptr) {
        reinterpret_cast<Unk_11bd380_Self_80_m30_48*>(&p8->field_48)->vf3();
        *reinterpret_cast<Unk_11bd380_Self_80_m30**>(reinterpret_cast<u8*>(p3) - 0x30) = nullptr;
    }
    self->field_88 = p3 - 1;
    Unk_11bd380_Self_b0* p9 = self->field_b0;
    Unk_11bd380_Self_b0* p10 = self->field_b8;
    if (p9 == p10) {
        return;
    }
    Unk_11bd380_Self_b0* p11 = p9;
    do {
        u32 l0;
        l0 = 1;
        u64 l1;
        l1 = a1;
        Unk_11bd380_Self_b0* p12 = p11 + 1;
        reinterpret_cast<void (*)(void*, void*, void*)>(p11->field_0)(p11->field_20, &l0, &l1);
        p11 = p12;
    } while (p11 != p10);
}
