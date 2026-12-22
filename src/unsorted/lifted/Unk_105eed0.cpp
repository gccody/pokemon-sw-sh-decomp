// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_105eed0_Self_60;
struct Unk_105eed0_Self_70;
struct Unk_105eed0_Self_78;
struct Unk_105eed0_Self_888;
struct Unk_240c6a8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual ~Unk_240c6a8_0() {}
};
struct Unk_240c6a8_8 {
    virtual ~Unk_240c6a8_8() {}
    virtual void vf8_2();
    virtual void vf8_3();
    virtual void vf8_4();
    virtual void vf8_5();
    u8 _10[0x40];
};
struct Unk_240c6a8_50 {
    virtual ~Unk_240c6a8_50() {}
    virtual void vf50_2();
    virtual void vf50_3();
    virtual void vf50_4();
    virtual void vf50_5();
};
struct Unk_240c6a8_58 {
    virtual void vf58_0();
    virtual ~Unk_240c6a8_58() {}
};
struct Unk_240c6a8 : Unk_240c6a8_0, Unk_240c6a8_8, Unk_240c6a8_50, Unk_240c6a8_58 {
    ~Unk_240c6a8();
    static void operator delete(void*) {}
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
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_880, 0x880);
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_888, 0x888);
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_8a0, 0x8a0);
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_8a8, 0x8a8);
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_8b0, 0x8b0);
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_910, 0x910);
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_918, 0x918);
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_920, 0x920);
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_928, 0x928);
PKMN_OFFSET_ASSERT(Unk_240c6a8, field_930, 0x930);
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
    virtual void vf3();
};
struct Unk_105eed0_Self_888 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105eed0_Self_888, field_48, 0x48);
struct Unk_105eed0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105eed0_Self_78, field_48, 0x48);
struct Unk_105eed0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105eed0_Self_70, field_48, 0x48);
struct Unk_105eed0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105eed0_Self_60, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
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
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x710105eed0
Unk_240c6a8::~Unk_240c6a8() {
    new (reinterpret_cast<u8*>(this) + 0x880) Unk_236d3d8;
    Unk_105eed0_Self_888* p0 = field_888;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_880);
        Unk_105eed0_Self_888* p1 = field_888;
        field_888 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_105eed0_Self_888_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_888 = nullptr;
    }
    u64 v0 = field_918;
    if (v0 != 0) {
        void* p2 = field_930;
        field_928 = 0;
        field_920 = 0;
        field_918 = 0;
        field_910 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = field_898;
    if (v1 != 0) {
        void* p3 = field_8b0;
        field_8a8 = 0;
        field_8a0 = 0;
        field_898 = 0;
        field_890 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_105eed0_Self_888* p4 = field_888;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_105eed0_Self_888_48*>(&p4->field_48)->vf3();
        field_888 = nullptr;
    }
    Unk_105eed0_Self_78* p5 = field_78;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_105eed0_Self_78_48*>(&p5->field_48)->vf3();
        field_78 = nullptr;
    }
    Unk_105eed0_Self_70* p6 = field_70;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_105eed0_Self_70_48*>(&p6->field_48)->vf3();
        field_70 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x8) Unk_239a418;
    Unk_105eed0_Self_60* p7 = field_60;
    if (p7 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_105eed0_Self_60_48*>(&p7->field_48)->vf3();
    field_60 = nullptr;
}
