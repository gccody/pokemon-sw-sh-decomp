// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11bca90_Self_0_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bca90_Self_0;
struct Unk_11bca90_Self_0_m18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bca90_Self_0_m20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bca90_Self_0_m28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bca90_Self_0_m30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bca90_Self_18;
struct Unk_11bca90_Self {
    Unk_11bca90_Self_0* field_0;
    Unk_11bca90_Self_0* field_8;
    u64 field_10;
    Unk_11bca90_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11bca90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11bca90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11bca90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11bca90_Self, field_18, 0x18);
struct Unk_11bca90_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_11bca90_Self_0_m10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bca90_Self_0_m10, field_48, 0x48);
struct Unk_11bca90_Self_0_m18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bca90_Self_0_m18, field_48, 0x48);
struct Unk_11bca90_Self_0_m20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bca90_Self_0_m20, field_48, 0x48);
struct Unk_11bca90_Self_0_m28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bca90_Self_0_m28, field_48, 0x48);
struct Unk_11bca90_Self_0_m30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bca90_Self_0_m30, field_48, 0x48);

// 0x71011bca90
void Unk_11bca90(void* a0) {
    Unk_11bca90_Self* self = static_cast<Unk_11bca90_Self*>(a0);
    Unk_11bca90_Self_0* p0 = self->field_0;
    if (p0 == nullptr) {
        return;
    }
    Unk_11bca90_Self_0* p1 = self->field_8;
    if (p1 != p0) {
        Unk_11bca90_Self_0* p2 = p1;
        do {
            Unk_11bca90_Self_0_m10* p3 =
                *reinterpret_cast<Unk_11bca90_Self_0_m10**>(reinterpret_cast<u8*>(p2) - 0x10);
            if (p3 != nullptr) {
                reinterpret_cast<Unk_11bca90_Self_0_m10_48*>(&p3->field_48)->vf3();
                *reinterpret_cast<Unk_11bca90_Self_0_m10**>(reinterpret_cast<u8*>(p2) - 0x10) =
                    nullptr;
            }
            Unk_11bca90_Self_0_m18* p4 =
                *reinterpret_cast<Unk_11bca90_Self_0_m18**>(reinterpret_cast<u8*>(p2) - 0x18);
            if (p4 != nullptr) {
                reinterpret_cast<Unk_11bca90_Self_0_m18_48*>(&p4->field_48)->vf3();
                *reinterpret_cast<Unk_11bca90_Self_0_m18**>(reinterpret_cast<u8*>(p2) - 0x18) =
                    nullptr;
            }
            Unk_11bca90_Self_0_m20* p5 =
                *reinterpret_cast<Unk_11bca90_Self_0_m20**>(reinterpret_cast<u8*>(p2) - 0x20);
            if (p5 != nullptr) {
                reinterpret_cast<Unk_11bca90_Self_0_m20_48*>(&p5->field_48)->vf3();
                *reinterpret_cast<Unk_11bca90_Self_0_m20**>(reinterpret_cast<u8*>(p2) - 0x20) =
                    nullptr;
            }
            Unk_11bca90_Self_0_m28* p6 =
                *reinterpret_cast<Unk_11bca90_Self_0_m28**>(reinterpret_cast<u8*>(p2) - 0x28);
            if (p6 != nullptr) {
                reinterpret_cast<Unk_11bca90_Self_0_m28_48*>(&p6->field_48)->vf3();
                *reinterpret_cast<Unk_11bca90_Self_0_m28**>(reinterpret_cast<u8*>(p2) - 0x28) =
                    nullptr;
            }
            Unk_11bca90_Self_0_m30* p7 =
                *reinterpret_cast<Unk_11bca90_Self_0_m30**>(reinterpret_cast<u8*>(p2) - 0x30);
            Unk_11bca90_Self_0* p8 =
                reinterpret_cast<Unk_11bca90_Self_0*>(reinterpret_cast<u8*>(p2) - 0x48);
            if (p7 != nullptr) {
                reinterpret_cast<Unk_11bca90_Self_0_m30_48*>(&p7->field_48)->vf3();
                *reinterpret_cast<Unk_11bca90_Self_0_m30**>(reinterpret_cast<u8*>(p2) - 0x30) =
                    nullptr;
            }
            p2 = p8;
        } while (p0 != p2);
    }
    void* p9 = self->field_0;
    self->field_8 = p0;
    self->field_18->vf3(p9, self->field_10 - reinterpret_cast<u64>(p9), 8);
}
