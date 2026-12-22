// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11bb310_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bb310_Self_0;
struct Unk_11bb310_Self_18;
struct Unk_11bb310_Self_30;
struct Unk_11bb310_Self_48;
struct Unk_11bb310_Self_60;
struct Unk_11bb310_Self_78;
struct Unk_11bb310_Self_90;
struct Unk_11bb310_Self_a8;
struct Unk_11bb310_Self_c0;
struct Unk_11bb310_Self {
    Unk_11bb310_Self_0* field_0;
    u8 _8[0x10];
    Unk_11bb310_Self_18* field_18;
    u8 _20[0x10];
    Unk_11bb310_Self_30* field_30;
    u8 _38[0x10];
    Unk_11bb310_Self_48* field_48;
    u8 _50[0x10];
    Unk_11bb310_Self_60* field_60;
    u8 _68[0x10];
    Unk_11bb310_Self_78* field_78;
    u8 _80[0x10];
    Unk_11bb310_Self_90* field_90;
    u8 _98[0x10];
    Unk_11bb310_Self_a8* field_a8;
    u8 _b0[0x10];
    Unk_11bb310_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_11bb310_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11bb310_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11bb310_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_11bb310_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11bb310_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11bb310_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11bb310_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11bb310_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11bb310_Self, field_c0, 0xc0);
struct Unk_11bb310_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bb310_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bb310_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bb310_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bb310_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bb310_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bb310_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bb310_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11bb310_Self_c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bb310_Self_c0, field_48, 0x48);
struct Unk_11bb310_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bb310_Self_a8, field_48, 0x48);
struct Unk_11bb310_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bb310_Self_90, field_48, 0x48);
struct Unk_11bb310_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bb310_Self_78, field_48, 0x48);
struct Unk_11bb310_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bb310_Self_60, field_48, 0x48);
struct Unk_11bb310_Self_48 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bb310_Self_48, field_48, 0x48);
struct Unk_11bb310_Self_30 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bb310_Self_30, field_48, 0x48);
struct Unk_11bb310_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bb310_Self_18, field_48, 0x48);
struct Unk_11bb310_Self_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bb310_Self_0, field_48, 0x48);

// 0x71011bb310
Unk_11bb310_Self_0* Unk_11bb310(void* a0) {
    Unk_11bb310_Self* self = static_cast<Unk_11bb310_Self*>(a0);
    Unk_11bb310_Self_c0* p0 = self->field_c0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11bb310_Self_c0_48*>(&p0->field_48)->vf3();
        self->field_c0 = nullptr;
    }
    Unk_11bb310_Self_a8* p1 = self->field_a8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11bb310_Self_a8_48*>(&p1->field_48)->vf3();
        self->field_a8 = nullptr;
    }
    Unk_11bb310_Self_90* p2 = self->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11bb310_Self_90_48*>(&p2->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_11bb310_Self_78* p3 = self->field_78;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11bb310_Self_78_48*>(&p3->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_11bb310_Self_60* p4 = self->field_60;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_11bb310_Self_60_48*>(&p4->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_11bb310_Self_48* p5 = self->field_48;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11bb310_Self_48_48*>(&p5->field_48)->vf3();
        self->field_48 = nullptr;
    }
    Unk_11bb310_Self_30* p6 = self->field_30;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_11bb310_Self_30_48*>(&p6->field_48)->vf3();
        self->field_30 = nullptr;
    }
    Unk_11bb310_Self_18* p7 = self->field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_11bb310_Self_18_48*>(&p7->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_11bb310_Self_0* p8 = self->field_0;
    if (p8 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11bb310_Self_0_48*>(&p8->field_48)->vf3();
        self->field_0 = nullptr;
        return reinterpret_cast<Unk_11bb310_Self_0*>(r0);
    }
    return p8;
}
