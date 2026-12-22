// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_151a490_Self_68;
struct Unk_2447950_0 {
    virtual ~Unk_2447950_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x18];
    u64 _20;
    u64 _28;
    u64 _30;
    u64 _38;
    u64 _40;
};
struct Unk_2447950_48 {
    virtual ~Unk_2447950_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2447950 : Unk_2447950_0, Unk_2447950_48 {
    ~Unk_2447950();
    static void operator delete(void*) {}
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_151a490_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x18];
    u64 _a8;
    u64 _b0;
    u64 _b8;
    u64 _c0;
    u64 _c8;
    u64 _d0;
    u8 _d8[0x18];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2447950, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2447950, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2447950, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2447950, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2447950, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2447950, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2447950, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2447950, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2447950, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2447950, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2447950, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2447950, field_110, 0x110);
struct Unk_151a490_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_151a490_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_151a490_Self_68, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x710151a490
Unk_2447950::~Unk_2447950() {
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_236d3d8;
    Unk_151a490_Self_68* p0 = field_68;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_60);
        Unk_151a490_Self_68* p1 = field_68;
        field_68 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_151a490_Self_68_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_68 = nullptr;
    }
    u64 v0 = field_f8;
    if (v0 != 0) {
        void* p2 = field_110;
        field_100 = 0;
        field_108 = 0;
        field_f0 = 0;
        field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = field_78;
    if (v1 != 0) {
        void* p3 = field_90;
        field_80 = 0;
        field_88 = 0;
        field_70 = 0;
        field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_151a490_Self_68* p4 = field_68;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_151a490_Self_68_48*>(&p4->field_48)->vf3();
    field_68 = nullptr;
}
