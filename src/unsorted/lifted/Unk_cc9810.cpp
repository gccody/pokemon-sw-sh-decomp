// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dc940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dd2b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};
struct Unk_cc9b20_Self_18;
struct Unk_cc9b20_Self {
    u8 _0[0x10];
    u8 field_10[0x8];
    Unk_cc9b20_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cc9b20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cc9b20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cc9b20_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_cc9b20_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_cc9b20_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_cc9b20_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_cc9b20_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_cc9b20_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_cc9b20_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_cc9b20_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cc9b20_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_cc9b20_Self, field_c0, 0xc0);
struct Unk_cc9b20_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cc9b20_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cc9b20_Self_18, field_48, 0x48);
struct Unk_23e1318 {
    virtual ~Unk_23e1318();
    virtual void vf2();
    virtual void vf3();
    Unk_23e1318() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_cdc3f0_Self_18;
struct Unk_cdc3f0_Self {
    u8 _0[0x10];
    u8 field_10[0x8];
    Unk_cdc3f0_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cdc3f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cdc3f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cdc3f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_cdc3f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_cdc3f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_cdc3f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_cdc3f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_cdc3f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_cdc3f0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_cdc3f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cdc3f0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_cdc3f0_Self, field_c0, 0xc0);
struct Unk_cdc3f0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cdc3f0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cdc3f0_Self_18, field_48, 0x48);
struct Unk_23e36c8 {
    virtual ~Unk_23e36c8();
    virtual void vf2();
    virtual void vf3();
    Unk_23e36c8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100cc9810
Unk_239a418_Type* Unk_cc9810() {
    return Unk_23dd2b0::Unk_GetType();
}

// 0x7100cc9b20
void Unk_cc9b20(void* a0) {
    Unk_cc9b20_Self* self = static_cast<Unk_cc9b20_Self*>(a0);
    new (self) Unk_23e1318;
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_236d3d8;
    Unk_cc9b20_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_10);
        Unk_cc9b20_Self_18* p1 = self->field_18;
        self->field_18 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_cc9b20_Self_18_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_18 = nullptr;
    }
    u64 v0 = self->field_a8;
    if (v0 != 0) {
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_c0);
    }
    u64 v1 = self->field_28;
    if (v1 != 0) {
        self->field_30 = 0;
        self->field_38 = 0;
        self->field_20 = 0;
        self->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_40);
    }
    Unk_cc9b20_Self_18* p2 = self->field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_cc9b20_Self_18_48*>(&p2->field_48)->vf3();
    }
    operator delete(self);
}

// 0x7100cdc3f0
void Unk_cdc3f0(void* a0) {
    Unk_cdc3f0_Self* self = static_cast<Unk_cdc3f0_Self*>(a0);
    new (self) Unk_23e36c8;
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_236d3d8;
    Unk_cdc3f0_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_10);
        Unk_cdc3f0_Self_18* p1 = self->field_18;
        self->field_18 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_cdc3f0_Self_18_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_18 = nullptr;
    }
    u64 v0 = self->field_a8;
    if (v0 != 0) {
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_c0);
    }
    u64 v1 = self->field_28;
    if (v1 != 0) {
        self->field_30 = 0;
        self->field_38 = 0;
        self->field_20 = 0;
        self->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_40);
    }
    Unk_cdc3f0_Self_18* p2 = self->field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_cdc3f0_Self_18_48*>(&p2->field_48)->vf3();
    }
    operator delete(self);
}
