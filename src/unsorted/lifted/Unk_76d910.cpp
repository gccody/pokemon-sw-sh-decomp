// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_76d910_Self_18;
struct Unk_23a79e8_0 {
    virtual ~Unk_23a79e8_0() {}
};
struct Unk_23a79e8 : Unk_23a79e8_0 {
    ~Unk_23a79e8();
    u8 _8[0x8];
    u64 field_10;
    Unk_76d910_Self_18* field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_23a79e8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a79e8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a79e8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a79e8, field_28, 0x28);
struct Unk_76d910_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_23a7a28 {
    virtual ~Unk_23a7a28();
    Unk_23a7a28();
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_23a7a28, field_8, 0x8);
struct Unk_23a7938_0 {
    virtual ~Unk_23a7938_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a7938_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a7938 : Unk_23a7938_0, Unk_23a7938_48 {
    ~Unk_23a7938();
    Unk_23a7938(void*, void*);
    u8 _50[0x48];
};
struct Unk_23a7aa8 : Unk_23a7938 {
    ~Unk_23a7aa8();
    Unk_23a7aa8(void*, void*);
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_98, 0x98);
struct Unk_23a7b18 {
    virtual ~Unk_23a7b18();
    Unk_23a7b18();
    u64 field_8;
    u64 field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_23a7b18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7b18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7b18, field_18, 0x18);
struct Unk_770cf0_Self_8 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_770cf0_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_770cf0_Self_8, field_8, 0x8);
struct Unk_770cf0_Self_10;
struct Unk_770cf0_Self {
    u8 _0[0x8];
    Unk_770cf0_Self_8* field_8;
    Unk_770cf0_Self_10* field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_770cf0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_770cf0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_770cf0_Self, field_18, 0x18);
struct Unk_770cf0_Self_10 {
    u32 field_0;
    u8 _4[0x2];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_770cf0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_770cf0_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_770cf0_Self_10, field_8, 0x8);
void Unk_76f490(void*, void*);
bool Unk_7692e0(void*);
void Unk_770da0(void*);
void Unk_763a60(void*, bool);
void Unk_7628f0(Unk_23a7aa8*);
void Unk_769330(void*, bool);
extern "C" void* memset(void*, int, unsigned long);
u16 Unk_770a50(const void*, u32);
Unk_770cf0_Self_8* Unk_770af0(void*, u32, u32);

// 0x710076d910
Unk_23a79e8::~Unk_23a79e8() {
    u64 v0 = field_10;
    field_10 = 0;
    if (v0 == 0) {
        return;
    }
    field_18->vf3(v0, field_20, field_28);
}

// 0x710076e530
Unk_23a7a28::Unk_23a7a28() {
    field_8 = static_cast<u32>(-1);
}

// 0x710076f5d0
Unk_23a7aa8::Unk_23a7aa8(void* a0, void* a1) : Unk_23a7938(a0, a1) {
    Unk_76f490(this, a0);
    bool r0 = Unk_7692e0(this);
    Unk_770da0(field_98);
    Unk_763a60(this, 1);
    Unk_7628f0(reinterpret_cast<Unk_23a7aa8*>(this));
    Unk_769330(this, r0);
}

// 0x7100770c10
Unk_23a7b18::Unk_23a7b18() {
    field_18 = 0;
    field_8 = 0;
    field_10 = 0;
}

// 0x7100770cf0
Unk_770cf0_Self_8* Unk_770cf0(void* a0) {
    Unk_770cf0_Self* self = static_cast<Unk_770cf0_Self*>(a0);
    Unk_770cf0_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        memset(p0, 0, 0x148);
    }
    Unk_770cf0_Self_8* p1 = self->field_8;
    Unk_770cf0_Self_8* p3;
    if (p1 != nullptr) {
        p1->field_0 = 0;
        p1->field_8 = 0;
        Unk_770cf0_Self_8* p2 = self->field_8;
        p3 = p2;
    } else {
        p3 = nullptr;
    }
    Unk_770cf0_Self_10* p4 = self->field_10;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x18) = 0;
    Unk_770cf0_Self_8* p5;
    if (p4 == nullptr) {
        p5 = p3;
    } else {
        self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p4->field_8), 0x140);
        Unk_770cf0_Self_10* p6 = self->field_10;
        Unk_770af0(p6->field_8, 0x140, p6->field_0);
        Unk_770cf0_Self_8* p7 = self->field_8;
        p5 = p7;
    }
    Unk_770cf0_Self_8* p9;
    if (p5 != nullptr) {
        Unk_770cf0_Self_10* p8 = self->field_10;
        if (p8 != nullptr) {
            Unk_770cf0_Self_8* r0 = Unk_770af0(p5, 0x10, p8->field_0);
            p9 = r0;
        } else {
            p9 = p5;
        }
    } else {
        p9 = p5;
    }
    self->field_18 = 1;
    return p9;
}
