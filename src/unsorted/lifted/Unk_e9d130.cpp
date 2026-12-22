// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5d1b50;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void* field_8;
    u8 _10[0x38];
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
    Unk_239a418();
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
struct Unk_e9d130_Self_70;
struct Unk_23f4e40 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    void vf0();
    Unk_23f4e40();
    u64 field_60;
    u64 field_68;
    Unk_e9d130_Self_70* field_70;
    Unk_e9d130_Self_70* field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_80, 0x80);
struct Unk_ea03d0_Self_70;
struct Unk_New {
    Unk_e9d130_Self_70* Unk_e9d690(void*);
    Unk_ea03d0_Self_70* Unk_e94a50(void*);
};
struct Unk_e9d130_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e9d130_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e9d130_Self_70, field_48, 0x48);
struct Unk_23f5318_Base : Unk_239a418 {
    void vf0();
    Unk_23f5318_Base();
    u32 field_60;
    bool field_64;
    u8 _65[0x3];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_23f5318_Base, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f5318_Base, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_23f5318_Base, field_68, 0x68);
struct Unk_23f5318 : Unk_23f5318_Base {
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
    virtual void vf17();
    virtual void vf18();
    void vf0();
    Unk_23f5318();
    u8 _6c[0x4];
    Unk_ea03d0_Self_70* field_70;
    Unk_ea03d0_Self_70* field_78;
    bool field_80;
};
PKMN_OFFSET_ASSERT(Unk_23f5318, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f5318, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f5318, field_80, 0x80);
struct Unk_ea03d0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ea03d0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ea03d0_Self_70, field_48, 0x48);
void Unk_5d1b50_set(Unk_5d1b50*);
inline Unk_23f5318_Base::Unk_23f5318_Base() : Unk_239a418() {
    field_60 = 0;
    field_64 = false;
    field_68 = 0;
}

// 0x7100e9d130
Unk_23f4e40::Unk_23f4e40() : Unk_239a418() {
    field_78 = nullptr;
    field_80 = 0;
    field_60 = 0;
    field_68 = 0;
    field_70 = nullptr;
    Unk_e9d130_Self_70* r0 = Unk_New().Unk_e9d690(field_8);
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r0));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e9d130_Self_70_48*>(&r0->field_48)->vf2();
    }
    Unk_e9d130_Self_70* p0 = field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e9d130_Self_70_48*>(&p0->field_48)->vf3();
        field_70 = nullptr;
    }
    field_70 = r0;
    Unk_e9d130_Self_70* r1 = Unk_New().Unk_e9d690(field_8);
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r1));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_e9d130_Self_70_48*>(&r1->field_48)->vf2();
    }
    Unk_e9d130_Self_70* p1 = field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e9d130_Self_70_48*>(&p1->field_48)->vf3();
        field_78 = nullptr;
    }
    field_78 = r1;
}

// 0x7100ea03d0
Unk_23f5318::Unk_23f5318() : Unk_23f5318_Base() {
    field_80 = false;
    field_78 = nullptr;
    field_70 = nullptr;
    Unk_ea03d0_Self_70* r0 = Unk_New().Unk_e94a50(field_8);
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r0));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ea03d0_Self_70_48*>(&r0->field_48)->vf2();
    }
    Unk_ea03d0_Self_70* p0 = field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ea03d0_Self_70_48*>(&p0->field_48)->vf3();
        field_70 = nullptr;
    }
    field_70 = r0;
    Unk_ea03d0_Self_70* r1 = Unk_New().Unk_e94a50(field_8);
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r1));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_ea03d0_Self_70_48*>(&r1->field_48)->vf2();
    }
    Unk_ea03d0_Self_70* p1 = field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ea03d0_Self_70_48*>(&p1->field_48)->vf3();
        field_78 = nullptr;
    }
    field_78 = r1;
}
