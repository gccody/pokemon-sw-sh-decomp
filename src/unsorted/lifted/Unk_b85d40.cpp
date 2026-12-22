// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

struct Unk_b85d40_Self_58;
struct Unk_b85d40_Self_68;
struct Unk_b85d40_Self_80;
struct Unk_b85d40_Self_88;
struct Unk_b85d40_Self {
    u64 _0[0xb];
    Unk_b85d40_Self_58* field_58;
    u8 _60[0x8];
    Unk_b85d40_Self_68* field_68;
    u8 _70[0x10];
    Unk_b85d40_Self_80* field_80;
    Unk_b85d40_Self_88* field_88;
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b85d40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b85d40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b85d40_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b85d40_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b85d40_Self, field_90, 0x90);
struct Unk_b85d40_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b85d40_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b85d40_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b85d40_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b85d40_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b85d40_Self_88, field_48, 0x48);
struct Unk_b85d40_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b85d40_Self_80, field_48, 0x48);
struct Unk_b85d40_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b85d40_Self_68, field_48, 0x48);
struct Unk_b85d40_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b85d40_Self_58, field_48, 0x48);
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

// 0x7100b85d40
u64 Unk_b85d40(void* a0) {
    Unk_b85d40_Self* self = static_cast<Unk_b85d40_Self*>(a0);
    new (self) Unk_23d1c18;
    reinterpret_cast<std::function<void()>*>(self->field_90)->~function();
    Unk_b85d40_Self_88* p0 = self->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b85d40_Self_88_48*>(&p0->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_b85d40_Self_80* p1 = self->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b85d40_Self_80_48*>(&p1->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_b85d40_Self_68* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b85d40_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_b85d40_Self_58* p3 = self->field_58;
    if (p3 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_b85d40_Self_58_48*>(&p3->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}
