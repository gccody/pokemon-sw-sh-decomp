// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_14b9510_Self_18;
struct Unk_14b9510_Self_128;
struct Unk_14b9510_Self_238;
struct Unk_14b9510_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
    Unk_14b9510_Self_18* field_18;
    u8 _20[0x100];
    u8 field_120[0x8];
    Unk_14b9510_Self_128* field_128;
    u8 _130[0x100];
    u8 field_230[0x8];
    Unk_14b9510_Self_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_14b9510_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14b9510_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14b9510_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14b9510_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_14b9510_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_14b9510_Self, field_238, 0x238);
struct Unk_14b9510_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14b9510_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14b9510_Self_238_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14b9510_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14b9510_Self_18, field_48, 0x48);
struct Unk_14b9510_Self_128 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14b9510_Self_128, field_48, 0x48);
struct Unk_14b9510_Self_238 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14b9510_Self_238, field_48, 0x48);
struct Unk_14ba590_Self_18;
struct Unk_14ba590_Self_130;
struct Unk_14ba590_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x8];
    Unk_14ba590_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x68];
    void* field_128;
    Unk_14ba590_Self_130* field_130;
    u64 field_138;
    u64 field_140;
    u8 _148[0x8];
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_14ba590_Self, field_150, 0x150);
struct Unk_14ba590_Self_130 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_14ba590_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14ba590_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ba590_Self_18, field_48, 0x48);
struct Unk_236d1d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1d8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_682dd0(void*);

// 0x71014b9510
void Unk_14b9510(void* a0) {
    Unk_14b9510_Self* self = static_cast<Unk_14b9510_Self*>(a0);
    Unk_14b9510_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_10);
        Unk_14b9510_Self_18* p1 = self->field_18;
        self->field_18 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14b9510_Self_18_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_18 = nullptr;
    }
    Unk_14b9510_Self_128* p2 = self->field_128;
    if (p2 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), self->field_120);
        Unk_14b9510_Self_128* p3 = self->field_128;
        self->field_128 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_14b9510_Self_128_48*>(&p3->field_48)->vf3();
        }
    } else {
        self->field_128 = nullptr;
    }
    Unk_14b9510_Self_238* p4 = self->field_238;
    if (p4 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), self->field_230);
        Unk_14b9510_Self_238* p5 = self->field_238;
        self->field_238 = nullptr;
        if (p5 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_14b9510_Self_238_48*>(&p5->field_48)->vf3();
        return;
    }
    self->field_238 = nullptr;
}

// 0x71014ba590
Unk_14ba590_Self_18* Unk_14ba590(void* a0) {
    Unk_14ba590_Self* self = static_cast<Unk_14ba590_Self*>(a0);
    if (self->field_150 != static_cast<u64>(-1)) {
        void* p0 = self->field_128;
        self->field_150 = static_cast<u64>(-1);
        self->field_128 = nullptr;
        if (p0 != nullptr) {
            Unk_682dd0(p0);
            self->field_130->vf3(p0, self->field_138, self->field_140);
        }
    }
    Unk_14ba590_Self_18* p1 = self->field_18;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), self->field_10);
        Unk_14ba590_Self_18* p2 = self->field_18;
        self->field_18 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14ba590_Self_18_48*>(&p2->field_48)->vf3();
        }
        self->field_8 = 0;
    }
    void* p3 = self->field_128;
    self->field_128 = nullptr;
    if (p3 != nullptr) {
        Unk_682dd0(p3);
        self->field_130->vf3(p3, self->field_138, self->field_140);
    }
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_236d1d8;
    Unk_14ba590_Self_18* p4 = self->field_18;
    if (p4 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), self->field_10);
        Unk_14ba590_Self_18* p5 = self->field_18;
        self->field_18 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_14ba590_Self_18_48*>(&p5->field_48)->vf3();
        }
    } else {
        self->field_18 = nullptr;
    }
    u64 v0 = self->field_a8;
    if (v0 != 0) {
        void* p6 = self->field_c0;
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p6);
    }
    u64 v1 = self->field_28;
    if (v1 != 0) {
        void* p7 = self->field_40;
        self->field_30 = 0;
        self->field_38 = 0;
        self->field_20 = 0;
        self->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p7);
    }
    Unk_14ba590_Self_18* p8 = self->field_18;
    if (p8 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14ba590_Self_18_48*>(&p8->field_48)->vf3();
        self->field_18 = nullptr;
        return reinterpret_cast<Unk_14ba590_Self_18*>(r0);
    }
    return p8;
}
