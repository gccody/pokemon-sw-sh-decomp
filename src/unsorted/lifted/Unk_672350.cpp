// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_672350_Self_58;
struct Unk_672350_Self_68;
struct Unk_672350_Self_88;
struct Unk_672350_Self {
    u64 _0[0xb];
    Unk_672350_Self_58* field_58;
    u8 _60[0x8];
    Unk_672350_Self_68* field_68;
    u8 _70[0x10];
    u8 field_80[0x8];
    Unk_672350_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_672350_Self, field_130, 0x130);
struct Unk_672350_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_672350_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_672350_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_672350_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_672350_Self_88, field_48, 0x48);
struct Unk_672350_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_672350_Self_68, field_48, 0x48);
struct Unk_672350_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_672350_Self_58, field_48, 0x48);
struct Unk_23a0708_0 {
    virtual ~Unk_23a0708_0();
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
struct Unk_23a0708_48 {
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
struct Unk_23a0708_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23a0708 : Unk_23a0708_0, Unk_23a0708_48, Unk_23a0708_50 {
    ~Unk_23a0708();
    Unk_23a0708() {}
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
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100672350
u64 Unk_672350(void* a0) {
    Unk_672350_Self* self = static_cast<Unk_672350_Self*>(a0);
    new (self) Unk_23a0708;
    new (reinterpret_cast<u8*>(self) + 0x80) Unk_236d3d8;
    Unk_672350_Self_88* p0 = self->field_88;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_80);
        Unk_672350_Self_88* p1 = self->field_88;
        self->field_88 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_672350_Self_88_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_88 = nullptr;
    }
    u64 v0 = self->field_118;
    if (v0 != 0) {
        void* p2 = self->field_130;
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        void* p3 = self->field_b0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_672350_Self_88* p4 = self->field_88;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_672350_Self_88_48*>(&p4->field_48)->vf3();
        self->field_88 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_672350_Self_68* p5 = self->field_68;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_672350_Self_68_48*>(&p5->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_672350_Self_58* p6 = self->field_58;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_672350_Self_58_48*>(&p6->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}
