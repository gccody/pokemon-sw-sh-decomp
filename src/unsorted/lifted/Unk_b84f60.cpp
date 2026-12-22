// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_b84f60_Self_58;
struct Unk_b84f60_Self_68;
struct Unk_b84f60_Self_80;
struct Unk_b84f60_Self_88;
struct Unk_b84f60_Self_b0;
struct Unk_b84f60_Self_c0;
struct Unk_b84f60_Self {
    u64 _0[0xb];
    Unk_b84f60_Self_58* field_58;
    u8 _60[0x8];
    Unk_b84f60_Self_68* field_68;
    u8 _70[0x10];
    Unk_b84f60_Self_80* field_80;
    Unk_b84f60_Self_88* field_88;
    u8 field_90[0x20];
    Unk_b84f60_Self_b0* field_b0;
    u8 _b8[0x8];
    Unk_b84f60_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_b84f60_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b84f60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b84f60_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b84f60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b84f60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b84f60_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b84f60_Self, field_c0, 0xc0);
struct Unk_b84f60_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b84f60_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_b84f60_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b84f60_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b84f60_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b84f60_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b84f60_Self_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b84f60_Self_c0, field_48, 0x48);
struct Unk_b84f60_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b84f60_Self_88, field_48, 0x48);
struct Unk_b84f60_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b84f60_Self_80, field_48, 0x48);
struct Unk_b84f60_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b84f60_Self_68, field_48, 0x48);
struct Unk_b84f60_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b84f60_Self_58, field_48, 0x48);
struct Unk_23d19d8_0 {
    virtual ~Unk_23d19d8_0();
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
    u8 _8[0x40];
};
struct Unk_23d19d8_48 {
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
struct Unk_23d19d8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d19d8 : Unk_23d19d8_0, Unk_23d19d8_48, Unk_23d19d8_50 {
    ~Unk_23d19d8();
    Unk_23d19d8() {}
};
struct Unk_23d1c18_0 {
    virtual ~Unk_23d1c18_0();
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
    u8 _8[0x40];
};
struct Unk_23d1c18_48 {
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
struct Unk_23d1c18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d1c18 : Unk_23d1c18_0, Unk_23d1c18_48, Unk_23d1c18_50 {
    ~Unk_23d1c18();
    Unk_23d1c18() {}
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

// 0x7100b84f60
u64 Unk_b84f60(void* a0) {
    Unk_b84f60_Self* self = static_cast<Unk_b84f60_Self*>(a0);
    new (self) Unk_23d19d8;
    Unk_b84f60_Self_c0* p0 = self->field_c0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b84f60_Self_c0_48*>(&p0->field_48)->vf3();
        self->field_c0 = nullptr;
    }
    new (self) Unk_23d1c18;
    Unk_b84f60_Self_b0* p1 = self->field_b0;
    if (static_cast<void*>(reinterpret_cast<Unk_b84f60_Self_b0*>(self->field_90)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    Unk_b84f60_Self_88* p2 = self->field_88;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b84f60_Self_88_48*>(&p2->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_b84f60_Self_80* p3 = self->field_80;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b84f60_Self_80_48*>(&p3->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_b84f60_Self_68* p4 = self->field_68;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b84f60_Self_68_48*>(&p4->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_b84f60_Self_58* p5 = self->field_58;
    if (p5 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_b84f60_Self_58_48*>(&p5->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}
