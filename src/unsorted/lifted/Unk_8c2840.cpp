// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_8c2840_Self_68;
struct Unk_8c2840_Self_170;
struct Unk_8c2840_Self {
    u8 _0[0x60];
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
PKMN_OFFSET_ASSERT(Unk_8c2840_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8c2840_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8c2840_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_8c2840_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8c2840_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8c2840_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8c2840_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8c2840_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_8c2840_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_8c2840_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_8c2840_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_8c2840_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_8c2840_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_8c2840_Self, field_178, 0x178);
struct Unk_8c2840_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8c2840_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8c2840_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c2840_Self_68, field_48, 0x48);
struct Unk_8c2840_Self_170 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c2840_Self_170, field_48, 0x48);
struct Unk_23bac68_0 {
    virtual ~Unk_23bac68_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23bac68_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23bac68 : Unk_23bac68_0, Unk_23bac68_48 {
    ~Unk_23bac68();
    Unk_23bac68() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x71008c2840
Unk_8c2840_Self_68* Unk_8c2840(void* a0) {
    Unk_8c2840_Self* self = static_cast<Unk_8c2840_Self*>(a0);
    new (self) Unk_23bac68;
    Unk_8c2840_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_60);
        Unk_8c2840_Self_68* p1 = self->field_68;
        self->field_68 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_8c2840_Self_68_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_68 = nullptr;
    }
    Unk_8c2840_Self_170* p2 = self->field_170;
    self->field_178 = 0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8c2840_Self_170_48*>(&p2->field_48)->vf3();
        self->field_170 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_236d3d8;
    Unk_8c2840_Self_68* p3 = self->field_68;
    if (p3 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), self->field_60);
        Unk_8c2840_Self_68* p4 = self->field_68;
        self->field_68 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_8c2840_Self_68_48*>(&p4->field_48)->vf3();
        }
    } else {
        self->field_68 = nullptr;
    }
    u64 v0 = self->field_f8;
    if (v0 != 0) {
        self->field_100 = 0;
        self->field_108 = 0;
        self->field_f0 = 0;
        self->field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_110);
    }
    u64 v1 = self->field_78;
    if (v1 != 0) {
        self->field_80 = 0;
        self->field_88 = 0;
        self->field_70 = 0;
        self->field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_90);
    }
    Unk_8c2840_Self_68* p5 = self->field_68;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_8c2840_Self_68_48*>(&p5->field_48)->vf3();
        self->field_68 = nullptr;
        return reinterpret_cast<Unk_8c2840_Self_68*>(r0);
    }
    return p5;
}
