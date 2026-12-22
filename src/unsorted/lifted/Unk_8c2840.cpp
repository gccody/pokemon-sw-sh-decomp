// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_8c2840_Self_68;
struct Unk_8c2840_Self_170;
struct Unk_23bac68_0 {
    virtual ~Unk_23bac68_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23bac68_48 {
    virtual ~Unk_23bac68_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23bac68 : Unk_23bac68_0, Unk_23bac68_48 {
    ~Unk_23bac68();
    static void operator delete(void*) {}
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_8c2840_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x60];
    Unk_8c2840_Self_170* field_170;
    u32 field_178;
};
PKMN_OFFSET_ASSERT(Unk_23bac68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23bac68, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23bac68, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23bac68, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23bac68, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23bac68, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23bac68, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23bac68, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23bac68, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23bac68, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23bac68, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23bac68, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23bac68, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23bac68, field_178, 0x178);
struct Unk_8c2840_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8c2840_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8c2840_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c2840_Self_68, field_48, 0x48);
struct Unk_8c2840_Self_170 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c2840_Self_170, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x71008c2840
Unk_23bac68::~Unk_23bac68() {
    Unk_8c2840_Self_68* p0 = field_68;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_60);
        Unk_8c2840_Self_68* p1 = field_68;
        field_68 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_8c2840_Self_68_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_68 = nullptr;
    }
    Unk_8c2840_Self_170* p2 = field_170;
    field_178 = 0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8c2840_Self_170_48*>(&p2->field_48)->vf3();
        field_170 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_236d3d8;
    Unk_8c2840_Self_68* p3 = field_68;
    if (p3 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), field_60);
        Unk_8c2840_Self_68* p4 = field_68;
        field_68 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_8c2840_Self_68_48*>(&p4->field_48)->vf3();
        }
    } else {
        field_68 = nullptr;
    }
    u64 v0 = field_f8;
    if (v0 != 0) {
        void* p5 = field_110;
        field_100 = 0;
        field_108 = 0;
        field_f0 = 0;
        field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p5);
    }
    u64 v1 = field_78;
    if (v1 != 0) {
        void* p6 = field_90;
        field_80 = 0;
        field_88 = 0;
        field_70 = 0;
        field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p6);
    }
    Unk_8c2840_Self_68* p7 = field_68;
    if (p7 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_8c2840_Self_68_48*>(&p7->field_48)->vf3();
    field_68 = nullptr;
}
