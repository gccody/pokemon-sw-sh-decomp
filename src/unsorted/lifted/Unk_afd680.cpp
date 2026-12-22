// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
struct Unk_afd680_Self_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_afd680_Self_0 {
    u64 _0[0xc];
    Unk_afd680_Self_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_afd680_Self_0, field_60, 0x60);
struct Unk_23c95b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_b008e0_Self_88;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u64 _0[0x11];
    Unk_b008e0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_88, 0x88);
struct Unk_b008e0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b008e0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b008e0_Self_88, field_48, 0x48);
struct Unk_23cd558_0 {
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
    u8 _8[0x40];
};
struct Unk_23cd558_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23cd558_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23cd558 : Unk_23cd558_0, Unk_23cd558_48, Unk_23cd558_50 {
    void vf0();
    Unk_23cd558() {}
};
struct Unk_b00c50_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b00c50_Self_8, field_54, 0x54);
struct Unk_b00c50_Self_0 {
    u32 _0[0x25];
    u8 field_94;
    u8 _95[0x3];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b00c50_Self_0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b00c50_Self_0, field_98, 0x98);
struct Unk_b00c50_Self {
    Unk_b00c50_Self_0* field_0;
    Unk_b00c50_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b00c50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b00c50_Self, field_8, 0x8);
struct Unk_b00d20_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b00d20_Self_8, field_54, 0x54);
struct Unk_b00d20_Self_0 {
    u32 _0[0x25];
    u8 field_94;
    u8 _95[0x3];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b00d20_Self_0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b00d20_Self_0, field_98, 0x98);
struct Unk_b00d20_Self {
    Unk_b00d20_Self_0* field_0;
    Unk_b00d20_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b00d20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b00d20_Self, field_8, 0x8);
struct Unk_b00df0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b00df0_Self_8, field_54, 0x54);
struct Unk_b00df0_Self_0 {
    u32 _0[0x25];
    u8 field_94;
    u8 _95[0x3];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b00df0_Self_0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b00df0_Self_0, field_98, 0x98);
struct Unk_b00df0_Self {
    Unk_b00df0_Self_0* field_0;
    Unk_b00df0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b00df0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b00df0_Self, field_8, 0x8);
struct Unk_b01740_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b01740_Self_10, field_54, 0x54);
struct Unk_b01740_Self_0 {
    u32 _0[0x25];
    u8 field_94;
    u8 _95[0x3];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b01740_Self_0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b01740_Self_0, field_98, 0x98);
struct Unk_b01740_Self {
    Unk_b01740_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b01740_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b01740_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b01740_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b01740_Self, field_10, 0x10);
struct Unk_b01810_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b01810_Self_10, field_54, 0x54);
struct Unk_b01810_Self_0 {
    u32 _0[0x25];
    u8 field_94;
    u8 _95[0x3];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b01810_Self_0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b01810_Self_0, field_98, 0x98);
struct Unk_b01810_Self {
    Unk_b01810_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b01810_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b01810_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b01810_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b01810_Self, field_10, 0x10);
struct Unk_b018e0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b018e0_Self_10, field_54, 0x54);
struct Unk_b018e0_Self_0 {
    u32 _0[0x25];
    u8 field_94;
    u8 _95[0x3];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b018e0_Self_0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b018e0_Self_0, field_98, 0x98);
struct Unk_b018e0_Self {
    Unk_b018e0_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b018e0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b018e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b018e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b018e0_Self, field_10, 0x10);

// 0x7100afd680
Unk_239a418_Type* Unk_afd680(void* a0) {
    Unk_afd680_Self_0** self = static_cast<Unk_afd680_Self_0**>(a0);
    Unk_afd680_Self_0* p0 = *self;
    if (p0 == nullptr) {
        return nullptr;
    }
    Unk_afd680_Self_0_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return nullptr;
    }
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23c95b0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == nullptr) {
            return p3;
        }
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    return reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(p1) - 0x50);
}

// 0x7100b008e0
void Unk_b008e0(void* a0) {
    new (a0) Unk_23cd558;
    Unk_b008e0_Self_88* p0 = static_cast<Unk_23f43c8*>(a0)->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b008e0_Self_88_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_88 = nullptr;
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

// 0x7100b00c50
void Unk_b00c50(void* a0) {
    Unk_b00c50_Self* self = static_cast<Unk_b00c50_Self*>(a0);
    Unk_b00c50_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_b00c50_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_98 = 0x14;
    p1->field_94 = 1;
}

// 0x7100b00d20
void Unk_b00d20(void* a0) {
    Unk_b00d20_Self* self = static_cast<Unk_b00d20_Self*>(a0);
    Unk_b00d20_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_b00d20_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_98 = 0x22;
    p1->field_94 = 1;
}

// 0x7100b00df0
void Unk_b00df0(void* a0) {
    Unk_b00df0_Self* self = static_cast<Unk_b00df0_Self*>(a0);
    Unk_b00df0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_b00df0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_98 = 0x20;
    p1->field_94 = 1;
}

// 0x7100b01740
void Unk_b01740(void* a0) {
    Unk_b01740_Self* self = static_cast<Unk_b01740_Self*>(a0);
    Unk_b01740_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b01740_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_98 = self->field_8;
    p1->field_94 = 1;
}

// 0x7100b01810
void Unk_b01810(void* a0) {
    Unk_b01810_Self* self = static_cast<Unk_b01810_Self*>(a0);
    Unk_b01810_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b01810_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_98 = self->field_8;
    p1->field_94 = 1;
}

// 0x7100b018e0
void Unk_b018e0(void* a0) {
    Unk_b018e0_Self* self = static_cast<Unk_b018e0_Self*>(a0);
    Unk_b018e0_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b018e0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_98 = self->field_8;
    p1->field_94 = 1;
}
