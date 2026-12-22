// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_ed1640_Self_58;
struct Unk_ed1640_Self_68;
struct Unk_ed1640_Self_f8;
struct Unk_ed1640_Self_110;
struct Unk_ed1640_Self_1b0;
struct Unk_ed1640_Self_1d0;
struct Unk_ed1640_Self {
    u8 _0[0x58];
    Unk_ed1640_Self_58* field_58;
    u8 _60[0x8];
    Unk_ed1640_Self_68* field_68;
    u8 _70[0x88];
    Unk_ed1640_Self_f8* field_f8;
    u8 _100[0x10];
    Unk_ed1640_Self_110* field_110;
    u8 _118[0x98];
    Unk_ed1640_Self_1b0* field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    Unk_ed1640_Self_1d0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_ed1640_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ed1640_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ed1640_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ed1640_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ed1640_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_ed1640_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_ed1640_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_ed1640_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_ed1640_Self, field_1d0, 0x1d0);
struct Unk_ed1640_Self_1d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ed1640_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed1640_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed1640_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed1640_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed1640_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ed1640_Self_1b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed1640_Self_1b0, field_48, 0x48);
struct Unk_ed1640_Self_110 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed1640_Self_110, field_48, 0x48);
struct Unk_ed1640_Self_f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed1640_Self_f8, field_48, 0x48);
struct Unk_ed1640_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed1640_Self_68, field_48, 0x48);
struct Unk_ed1640_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed1640_Self_58, field_48, 0x48);
struct Unk_23f7638_0 {
    virtual ~Unk_23f7638_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23f7638_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23f7638_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f7638 : Unk_23f7638_0, Unk_23f7638_48, Unk_23f7638_50 {
    ~Unk_23f7638();
    Unk_23f7638() {}
};
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_23c1b18() {}
};
struct Unk_2399bf0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0() {}
};

// 0x7100ed1640
Unk_ed1640_Self_58* Unk_ed1640(void* a0) {
    Unk_ed1640_Self* self = static_cast<Unk_ed1640_Self*>(a0);
    u64 v0 = self->field_1b8;
    new (self) Unk_23f7638;
    if (v0 != 0) {
        self->field_1c0 = v0;
        self->field_1d0->vf3(v0, self->field_1c8 - v0, 2);
    }
    Unk_ed1640_Self_1b0* p0 = self->field_1b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ed1640_Self_1b0_48*>(&p0->field_48)->vf3();
        self->field_1b0 = nullptr;
    }
    Unk_ed1640_Self_110* p1 = self->field_110;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ed1640_Self_110_48*>(&p1->field_48)->vf3();
        self->field_110 = nullptr;
    }
    Unk_ed1640_Self_f8* p2 = self->field_f8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ed1640_Self_f8_48*>(&p2->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    Unk_ed1640_Self_68* p3 = self->field_68;
    new (self) Unk_2399bf0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ed1640_Self_68_48*>(&p3->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_ed1640_Self_58* p4 = self->field_58;
    new (self) Unk_23c1b18;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ed1640_Self_58_48*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ed1640_Self_58*>(r0);
    }
    return p4;
}
