// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_105eed0_Self_60;
struct Unk_105eed0_Self_70;
struct Unk_105eed0_Self_78;
struct Unk_105eed0_Self_888;
struct Unk_105eed0_Self {
    u8 _0[0x60];
    Unk_105eed0_Self_60* field_60;
    u8 _68[0x8];
    Unk_105eed0_Self_70* field_70;
    Unk_105eed0_Self_78* field_78;
    u8 _80[0x800];
    u8 field_880[0x8];
    Unk_105eed0_Self_888* field_888;
    u64 field_890;
    u64 field_898;
    u64 field_8a0;
    u64 field_8a8;
    u8 field_8b0[0x60];
    u64 field_910;
    u64 field_918;
    u64 field_920;
    u64 field_928;
    u8 field_930[0x8];
};
PKMN_OFFSET_ASSERT(Unk_105eed0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_105eed0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_105eed0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_105eed0_Self, field_880, 0x880);
PKMN_OFFSET_ASSERT(Unk_105eed0_Self, field_888, 0x888);
PKMN_OFFSET_ASSERT(Unk_105eed0_Self, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_105eed0_Self, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_105eed0_Self, field_8a0, 0x8a0);
PKMN_OFFSET_ASSERT(Unk_105eed0_Self, field_8a8, 0x8a8);
PKMN_OFFSET_ASSERT(Unk_105eed0_Self, field_8b0, 0x8b0);
PKMN_OFFSET_ASSERT(Unk_105eed0_Self, field_910, 0x910);
PKMN_OFFSET_ASSERT(Unk_105eed0_Self, field_918, 0x918);
PKMN_OFFSET_ASSERT(Unk_105eed0_Self, field_920, 0x920);
PKMN_OFFSET_ASSERT(Unk_105eed0_Self, field_928, 0x928);
PKMN_OFFSET_ASSERT(Unk_105eed0_Self, field_930, 0x930);
struct Unk_105eed0_Self_888_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105eed0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105eed0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105eed0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_105eed0_Self_888 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105eed0_Self_888, field_48, 0x48);
struct Unk_105eed0_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105eed0_Self_78, field_48, 0x48);
struct Unk_105eed0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105eed0_Self_70, field_48, 0x48);
struct Unk_105eed0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105eed0_Self_60, field_48, 0x48);
struct Unk_240c6a8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_240c6a8_8 {
    virtual void vf8_0();
    virtual void vf8_1();
    virtual void vf8_2();
    virtual void vf8_3();
    virtual void vf8_4();
    virtual void vf8_5();
    u8 _10[0x40];
};
struct Unk_240c6a8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    virtual void vf50_3();
    virtual void vf50_4();
    virtual void vf50_5();
};
struct Unk_240c6a8_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_240c6a8 : Unk_240c6a8_0, Unk_240c6a8_8, Unk_240c6a8_50, Unk_240c6a8_58 {
    void vf0();
    Unk_240c6a8() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x710105eed0
Unk_105eed0_Self_60* Unk_105eed0(void* a0) {
    Unk_105eed0_Self* self = static_cast<Unk_105eed0_Self*>(a0);
    new (self) Unk_240c6a8;
    new (reinterpret_cast<u8*>(self) + 0x880) Unk_236d3d8;
    Unk_105eed0_Self_888* p0 = self->field_888;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_880);
        Unk_105eed0_Self_888* p1 = self->field_888;
        self->field_888 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_105eed0_Self_888_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_888 = nullptr;
    }
    u64 v0 = self->field_918;
    if (v0 != 0) {
        self->field_928 = 0;
        self->field_920 = 0;
        self->field_918 = 0;
        self->field_910 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_930);
    }
    u64 v1 = self->field_898;
    if (v1 != 0) {
        self->field_8a8 = 0;
        self->field_8a0 = 0;
        self->field_898 = 0;
        self->field_890 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_8b0);
    }
    Unk_105eed0_Self_888* p2 = self->field_888;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_105eed0_Self_888_48*>(&p2->field_48)->vf3();
        self->field_888 = nullptr;
    }
    Unk_105eed0_Self_78* p3 = self->field_78;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_105eed0_Self_78_48*>(&p3->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_105eed0_Self_70* p4 = self->field_70;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_105eed0_Self_70_48*>(&p4->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_105eed0_Self_60* p5 = self->field_60;
    new (reinterpret_cast<u8*>(self) + 0x8) Unk_239a418;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_105eed0_Self_60_48*>(&p5->field_48)->vf3();
        self->field_60 = nullptr;
        return reinterpret_cast<Unk_105eed0_Self_60*>(r0);
    }
    return p5;
}
