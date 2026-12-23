// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_d0aac0_Self_b10_80_60 {
    virtual void* vf0();
    u8 _8[0x18];
    float32x4_t field_20;
    u8 _30[0x198];
    u8 field_1c8;
    u8 _1c9[0x3];
    u32 field_1cc;
};
PKMN_OFFSET_ASSERT(Unk_d0aac0_Self_b10_80_60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d0aac0_Self_b10_80_60, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_d0aac0_Self_b10_80_60, field_1cc, 0x1cc);
struct Unk_5cbe20 {
    void Unk_5cbe50_Shift();
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_d0aac0_Self_b10_80;
struct Unk_d0aac0_Self_b10 {
    u64 _0[0x10];
    Unk_d0aac0_Self_b10_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d0aac0_Self_b10, field_80, 0x80);
struct Unk_d0aac0_Self_b10_80 {
    u64 _0[0xc];
    Unk_d0aac0_Self_b10_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d0aac0_Self_b10_80, field_60, 0x60);
struct Unk_d0aac0_Self {
    u64 _0[0x16];
    float32x4_t field_b0;
    u8 _c0[0xa50];
    Unk_d0aac0_Self_b10* field_b10;
};
PKMN_OFFSET_ASSERT(Unk_d0aac0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d0aac0_Self, field_b10, 0xb10);
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
void Unk_c62e30(void*);

// 0x7100d0aac0
void Unk_d0aac0(void* a0) {
    Unk_d0aac0_Self* self = static_cast<Unk_d0aac0_Self*>(a0);
    Unk_c62e30(self);
    Unk_d0aac0_Self_b10_80* p0 = self->field_b10->field_80;
    if (p0 == nullptr) {
        return;
    }
    Unk_d0aac0_Self_b10_80_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return;
    }
    void* r0 = p1->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2399268::Unk_GetType())) {
        return;
    }
    Unk_5cbe20* p2 = reinterpret_cast<Unk_5cbe20*>(reinterpret_cast<u64>(p1) - 0x50);
    if (reinterpret_cast<Unk_d0aac0_Self_b10_80_60*>(reinterpret_cast<u8*>(p2) + 0x50)->field_1c8 !=
            0 &&
        reinterpret_cast<Unk_d0aac0_Self_b10_80_60*>(reinterpret_cast<u8*>(p2) + 0x50)->field_1cc !=
            0) {
        return;
    }
    p2->Unk_5cbe50_Shift();
    reinterpret_cast<Unk_Vector&>(p1->field_20) = reinterpret_cast<Unk_Vector&>(self->field_b0);
}
