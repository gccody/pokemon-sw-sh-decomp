// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_133c840_Self {
    u8 _0[0x5f8];
    bool field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_133c840_Self, field_5f8, 0x5f8);
struct Unk_133c850_Self_5f0;
struct Unk_133c850_Self_600;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5d0];
    u64 field_5d0;
    u8 field_5d8[0x18];
    Unk_133c850_Self_5f0* field_5f0;
    u8 _5f8[0x8];
    Unk_133c850_Self_600* field_600;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_600, 0x600);
struct Unk_133c850_Self_600_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_133c850_Self_5f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_133c850_Self_600 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133c850_Self_600, field_48, 0x48);
struct Unk_133c850_Self_5f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133c850_Self_5f0, field_48, 0x48);
struct Unk_2430ee0_0 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_2430ee0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2430ee0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2430ee0 : Unk_2430ee0_0, Unk_2430ee0_48, Unk_2430ee0_50 {
    void vf0();
    Unk_2430ee0() {}
};
struct Unk_133ccb0_Self_88;
struct Unk_133ccb0_Self {
    u8 _0[0x88];
    Unk_133ccb0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_133ccb0_Self, field_88, 0x88);
struct Unk_133ccb0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_133ccb0_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133ccb0_Self_88, field_48, 0x48);
struct Unk_2430fe0 {
    virtual ~Unk_2430fe0();
    virtual void vf2();
    Unk_2430fe0() {}
};
struct Unk_133cd00_Self_88;
struct Unk_133cd00_Self {
    u8 _0[0x88];
    Unk_133cd00_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_133cd00_Self, field_88, 0x88);
struct Unk_133cd00_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_133cd00_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133cd00_Self_88, field_48, 0x48);
void Unk_e80580(u64, u32, u32);
void Unk_133cf10(void*, u64);

// 0x710133c840
void Unk_133c840(void* a0) {
    Unk_133c840_Self* self = static_cast<Unk_133c840_Self*>(a0);
    self->field_5f8 = false;
    Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
}

// 0x710133c850
void Unk_133c850(void* a0) {
    new (a0) Unk_2430ee0;
    Unk_133c850_Self_600* p0 = static_cast<Unk_23f4660*>(a0)->field_600;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_133c850_Self_600_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_600 = nullptr;
    }
    Unk_133c850_Self_5f0* p1 = static_cast<Unk_23f4660*>(a0)->field_5f0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_133c850_Self_5f0_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_5f0 = nullptr;
    }
    u64 v0 = static_cast<Unk_23f4660*>(a0)->field_5d0;
    static_cast<Unk_23f4660*>(a0)->field_5d0 = 0;
    if (v0 != 0) {
        Unk_133cf10(static_cast<Unk_23f4660*>(a0)->field_5d8, v0);
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x710133ccb0
Unk_133ccb0_Self_88* Unk_133ccb0(void* a0) {
    Unk_133ccb0_Self* self = static_cast<Unk_133ccb0_Self*>(a0);
    new (self) Unk_2430fe0;
    Unk_133ccb0_Self_88* p0 = self->field_88;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_133ccb0_Self_88_48*>(&p0->field_48)->vf3();
        self->field_88 = nullptr;
        return reinterpret_cast<Unk_133ccb0_Self_88*>(r0);
    }
    return p0;
}

// 0x710133cd00
void Unk_133cd00(void* a0) {
    Unk_133cd00_Self* self = static_cast<Unk_133cd00_Self*>(a0);
    new (self) Unk_2430fe0;
    Unk_133cd00_Self_88* p0 = self->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_133cd00_Self_88_48*>(&p0->field_48)->vf3();
    }
    operator delete(self);
}
