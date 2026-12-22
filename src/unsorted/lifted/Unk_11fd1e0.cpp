// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11fd1e0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11fd1e0_Self_10;
struct Unk_11fd1e0_Self_18;
struct Unk_11fd1e0_Self_30;
struct Unk_11fd1e0_Self_38;
struct Unk_11fd1e0_Self_40;
struct Unk_11fd1e0_Self_48;
struct Unk_11fd1e0_Self_50;
struct Unk_11fd1e0_Self_58;
struct Unk_11fd1e0_Self_60;
struct Unk_11fd1e0_Self {
    u8 _0[0x10];
    Unk_11fd1e0_Self_10* field_10;
    Unk_11fd1e0_Self_18* field_18;
    u8 _20[0x10];
    Unk_11fd1e0_Self_30* field_30;
    Unk_11fd1e0_Self_38* field_38;
    Unk_11fd1e0_Self_40* field_40;
    Unk_11fd1e0_Self_48* field_48;
    Unk_11fd1e0_Self_50* field_50;
    Unk_11fd1e0_Self_58* field_58;
    Unk_11fd1e0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self, field_60, 0x60);
struct Unk_11fd1e0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11fd1e0_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11fd1e0_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11fd1e0_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11fd1e0_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11fd1e0_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11fd1e0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11fd1e0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11fd1e0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self_60, field_48, 0x48);
struct Unk_11fd1e0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self_58, field_48, 0x48);
struct Unk_11fd1e0_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self_50, field_48, 0x48);
struct Unk_11fd1e0_Self_48 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self_48, field_48, 0x48);
struct Unk_11fd1e0_Self_40 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self_40, field_48, 0x48);
struct Unk_11fd1e0_Self_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self_38, field_48, 0x48);
struct Unk_11fd1e0_Self_30 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self_30, field_48, 0x48);
struct Unk_11fd1e0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self_18, field_48, 0x48);
struct Unk_11fd1e0_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11fd1e0_Self_10, field_48, 0x48);

// 0x71011fd1e0
Unk_11fd1e0_Self_10* Unk_11fd1e0(void* a0) {
    Unk_11fd1e0_Self* self = static_cast<Unk_11fd1e0_Self*>(a0);
    Unk_11fd1e0_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11fd1e0_Self_60_48*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_11fd1e0_Self_58* p1 = self->field_58;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11fd1e0_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
    }
    Unk_11fd1e0_Self_50* p2 = self->field_50;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11fd1e0_Self_50_48*>(&p2->field_48)->vf3();
        self->field_50 = nullptr;
    }
    Unk_11fd1e0_Self_48* p3 = self->field_48;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11fd1e0_Self_48_48*>(&p3->field_48)->vf3();
        self->field_48 = nullptr;
    }
    Unk_11fd1e0_Self_40* p4 = self->field_40;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_11fd1e0_Self_40_48*>(&p4->field_48)->vf3();
        self->field_40 = nullptr;
    }
    Unk_11fd1e0_Self_38* p5 = self->field_38;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11fd1e0_Self_38_48*>(&p5->field_48)->vf3();
        self->field_38 = nullptr;
    }
    Unk_11fd1e0_Self_30* p6 = self->field_30;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_11fd1e0_Self_30_48*>(&p6->field_48)->vf3();
        self->field_30 = nullptr;
    }
    Unk_11fd1e0_Self_18* p7 = self->field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_11fd1e0_Self_18_48*>(&p7->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_11fd1e0_Self_10* p8 = self->field_10;
    if (p8 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11fd1e0_Self_10_48*>(&p8->field_48)->vf3();
        self->field_10 = nullptr;
        return reinterpret_cast<Unk_11fd1e0_Self_10*>(r0);
    }
    return p8;
}
