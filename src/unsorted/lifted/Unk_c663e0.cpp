// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_c663e0_Self_58;
struct Unk_c663e0_Self_68;
struct Unk_c663e0_Self {
    u64 _0[0xb];
    Unk_c663e0_Self_58* field_58;
    u8 _60[0x8];
    Unk_c663e0_Self_68* field_68;
    u8 _70[0x20];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x80];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c663e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c663e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c663e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c663e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c663e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c663e0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_c663e0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c663e0_Self, field_130, 0x130);
struct Unk_2399140 {
    ~Unk_2399140();
};
struct Unk_c663e0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c663e0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c663e0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c663e0_Self_68, field_48, 0x48);
struct Unk_c663e0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c663e0_Self_58, field_48, 0x48);
struct Unk_23dcc30_0 {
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
struct Unk_23dcc30_48 {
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
struct Unk_23dcc30_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23dcc30 : Unk_23dcc30_0, Unk_23dcc30_48, Unk_23dcc30_50 {
    void vf0();
    Unk_23dcc30() {}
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

// 0x7100c663e0
u64 Unk_c663e0(void* a0) {
    Unk_c663e0_Self* self = static_cast<Unk_c663e0_Self*>(a0);
    new (self) Unk_23dcc30;
    reinterpret_cast<Unk_2399140*>(self->field_130)->~Unk_2399140();
    u64 v0 = self->field_98;
    if (v0 != 0) {
        void* p0 = self->field_b0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    new (self) Unk_2399bf0;
    Unk_c663e0_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c663e0_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_c663e0_Self_58* p2 = self->field_58;
    if (p2 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_c663e0_Self_58_48*>(&p2->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}
