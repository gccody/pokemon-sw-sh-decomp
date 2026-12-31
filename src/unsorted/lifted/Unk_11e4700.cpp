// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_11f1640;
struct Unk_11f1660;
struct Unk_11f1660_arg1;
struct Unk_11f1670;
struct Unk_11f1670_arg1;
struct Unk_27771c8;
struct Unk_68d910;
struct Unk_68d910_arg1;
template <typename>
struct Unk_59bee0_Tag;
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
    Unk_2399bf0(u8);
    u8 _58[0x1d];
};
struct Unk_2421a40_Base : Unk_2399bf0 {
    void vf0();
    Unk_2421a40_Base();
    u8 field_75;
    u8 _76[0x2];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_2421a40_Base, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_2421a40_Base, field_78, 0x78);
struct Unk_2421a40 : Unk_2421a40_Base {
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    void vf0();
    Unk_2421a40();
    u8 _7c[0x4];
    u8 field_80[0x80];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
};
PKMN_OFFSET_ASSERT(Unk_2421a40, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2421a40, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2421a40, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2421a40, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2421a40, field_118, 0x118);
struct Unk_11e7dc0_Self {
    u64 _0[0xf0];
    struct {
        u64 field_780;
        u64 field_788;
        u8 _790[0x10];
    };
    u8 field_7a0[0x60];
    u64 field_800;
    u8 _808[0x8];
    u32 field_810;
};
PKMN_OFFSET_ASSERT(Unk_11e7dc0_Self, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_11e7dc0_Self, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_11e7dc0_Self, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_11e7dc0_Self, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_11e7dc0_Self, field_810, 0x810);
struct Unk_2421b90 {
    u64 _0[0x10];
    bool field_80;
};
PKMN_OFFSET_ASSERT(Unk_2421b90, field_80, 0x80);
struct Unk_11f1570_Self_0_840;
struct Unk_11f1570_Self_0 {
    u64 _0[0x12];
    u8 field_90[0x558];
    void* field_5e8;
    u8 _5f0[0x20];
    u8 field_610[0x220];
    void* field_830;
    u8 _838[0x8];
    Unk_11f1570_Self_0_840* field_840;
    u8 _848[0x8];
    struct {
        u64 field_850;
        u64 field_858;
        u64 field_860;
        u64 field_868;
    };
    u8 field_870[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11f1570_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11f1570_Self_0, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_11f1570_Self_0, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_11f1570_Self_0, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_11f1570_Self_0, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_11f1570_Self_0, field_850, 0x850);
PKMN_OFFSET_ASSERT(Unk_11f1570_Self_0, field_858, 0x858);
PKMN_OFFSET_ASSERT(Unk_11f1570_Self_0, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_11f1570_Self_0, field_868, 0x868);
PKMN_OFFSET_ASSERT(Unk_11f1570_Self_0, field_870, 0x870);
struct Unk_11f1570_Self_0_840 {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11f1570_Self_0_840, field_80, 0x80);
struct Unk_11f1570_S0 {
    u64 _0[0x1];
};
void Unk_112e3e0(void*, bool);
void Unk_c43ed0(u64, u32, u32, u32);
struct Unk_11e9050_Self;
void Unk_11e8cc0(Unk_11e9050_Self*);
extern u64 Unk_24ba638;
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_5c51b0(void*, void*);
void Unk_11f1640_call(const Unk_11f1640*) __attribute__((visibility("hidden")));
void Unk_11f1650_update() __attribute__((visibility("hidden")));
void Unk_11f1660_set(const Unk_11f1660*, Unk_11f1660_arg1*) __attribute__((visibility("hidden")));
void Unk_11f1670_set(const Unk_11f1670*, Unk_11f1670_arg1*) __attribute__((visibility("hidden")));
void Unk_68d630(void*, void*);
void Unk_68d910_set(Unk_68d910*, const Unk_68d910_arg1*);
extern u8 Unk_1f2f3a0 __attribute__((visibility("hidden")));
inline Unk_2421a40_Base::Unk_2421a40_Base() : Unk_2399bf0(0) {
    field_75 = 1;
    field_78 = 0;
}

// 0x71011e4700
Unk_2421a40::Unk_2421a40() : Unk_2421a40_Base() {
    memset(field_80, 0, 0x20);
    field_100 = 0;
    field_108 = 0x42c80000;
    field_110 = 0x3c449ba6;
    field_118 = 0;
    Unk_112e3e0(this, false);
}

// 0x71011e7dc0
void Unk_11e7dc0(void* a0) {
    Unk_11e7dc0_Self* self = static_cast<Unk_11e7dc0_Self*>(a0);
    u32 v0 = self->field_810;
    if (v0 != 2) {
        u32 v1;
        if (v0 == 0) {
            v1 = 1;
            self->field_810 = v1;
            return;
        }
        if (v0 != 1) {
            return;
        }
        Unk_c43ed0(Unk_24ba638, 0, 0, 0xa);
        self->field_800 = 0;
        Unk_11e8cc0(reinterpret_cast<Unk_11e9050_Self*>(self));
        v1 = 2;
        self->field_810 = v1;
        return;
    }
    u64 v2 = self->field_780;
    if (v2 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v2)(self->field_7a0);
    u64 v3 = self->field_788;
    if (v3 == 0) {
        return;
    }
    memset(&self->field_780, 0, 0x20);
    reinterpret_cast<void (*)(void*)>(v3)(self->field_7a0);
}

// 0x71011f1570
void Unk_11f1570(void* a0) {
    Unk_11f1570_Self_0** self = static_cast<Unk_11f1570_Self_0**>(a0);
    Unk_11f1570_Self_0* p0 = *self;
    Unk_11f1570_S0 l0;
    Unk_59bee0<Unk_2421b90>(static_cast<Unk_27771c8*>(p0->field_830),
                            *reinterpret_cast<Unk_59bee0_Tag<Unk_2421b90>*>(&l0))
        ->field_80 = false;
    void* p1 = p0->field_610;
    Unk_5c51b0(p0->field_840->field_80, p1);
    u64 v0 = p0->field_858;
    Unk_11f1570_Self_0** p2;
    if (v0 != 0) {
        memset(&p0->field_850, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(
            reinterpret_cast<Unk_11f1570_Self_0**>(p0->field_870));
        p2 = reinterpret_cast<Unk_11f1570_Self_0**>(p0->field_870);
    } else {
        p2 = reinterpret_cast<Unk_11f1570_Self_0**>(p0->field_870);
    }
    *p2 = p0;
    void* p3 = p0->field_90;
    p0->field_850 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f1640_call));
    p0->field_858 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f1650_update));
    p0->field_860 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f1660_set));
    p0->field_868 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f1670_set));
    Unk_68d630(p0->field_5e8, p3);
    Unk_68d910_set(static_cast<Unk_68d910*>(p0->field_5e8),
                   reinterpret_cast<const Unk_68d910_arg1*>(&Unk_1f2f3a0));
}
