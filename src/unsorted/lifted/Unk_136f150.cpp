// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_136f7d0;
struct Unk_136f7d0_arg1;
struct Unk_136f7e0;
struct Unk_136f7e0_arg1;
struct Unk_5d7c40_Self;
struct Unk_5edec0;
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
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_2432798 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    void vf0();
    Unk_2432798();
    u64 field_60;
    u32 field_68;
    u8 _6c[0x4];
    u8 field_70[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    Unk_2432798* field_a0;
    u8 _a8[0x58];
    u64 field_100;
    u8 _108[0x8];
    u8 field_110;
};
PKMN_OFFSET_ASSERT(Unk_2432798, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2432798, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2432798, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2432798, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2432798, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2432798, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2432798, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2432798, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2432798, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2432798, field_110, 0x110);
struct Unk_239a820 {
    virtual void vf0();
    virtual void vf1();
    Unk_239a820() {}
};
void Unk_136f790(void*) __attribute__((visibility("hidden")));
void Unk_136f7c0_update() __attribute__((visibility("hidden")));
void Unk_136f7d0_set(const Unk_136f7d0*, Unk_136f7d0_arg1*) __attribute__((visibility("hidden")));
void Unk_136f7e0_set(const Unk_136f7e0*, Unk_136f7e0_arg1*) __attribute__((visibility("hidden")));
void Unk_5d7c40(Unk_5d7c40_Self*, s32, Unk_5edec0*);
extern void* Unk_2773fd8;

// 0x710136f150
Unk_2432798::Unk_2432798() : Unk_239a418() {
    new (reinterpret_cast<u8*>(this) + 0x70) Unk_239a820;
    void* p0 = field_70;
    field_100 = 0;
    field_110 = 1;
    void* p1 = Unk_2773fd8;
    field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_136f790));
    field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_136f7c0_update));
    field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_136f7d0_set));
    field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_136f7e0_set));
    field_a0 = this;
    Unk_5d7c40(static_cast<Unk_5d7c40_Self*>(p1), 0, static_cast<Unk_5edec0*>(p0));
    field_60 = 0;
    field_68 = 0;
}
