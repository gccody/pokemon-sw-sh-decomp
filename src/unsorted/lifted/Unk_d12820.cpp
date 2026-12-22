// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_d12820_Self_8d0_80_60 {
    virtual void* vf0();
    u8 _8[0x18];
    float32x4_t field_20;
};
PKMN_OFFSET_ASSERT(Unk_d12820_Self_8d0_80_60, field_20, 0x20);
struct Unk_5cbe20 {
    void Unk_5cbe50_Shift();
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_d12820_Self_8d0;
struct Unk_d12820_Self {
    u64 _0[0x16];
    float32x4_t field_b0;
    u8 _c0[0x810];
    Unk_d12820_Self_8d0* field_8d0;
    u8 _8d8[0x8];
    float32x4_t field_8e0;
};
PKMN_OFFSET_ASSERT(Unk_d12820_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d12820_Self, field_8d0, 0x8d0);
PKMN_OFFSET_ASSERT(Unk_d12820_Self, field_8e0, 0x8e0);
struct Unk_d12820_Self_8d0_80;
struct Unk_d12820_Self_8d0 {
    u64 _0[0x10];
    Unk_d12820_Self_8d0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d12820_Self_8d0, field_80, 0x80);
struct Unk_d12820_Self_8d0_80 {
    u64 _0[0xc];
    Unk_d12820_Self_8d0_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d12820_Self_8d0_80, field_60, 0x60);
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
void Unk_c62e30(void*);

// 0x7100d12820
void Unk_d12820(void* a0) {
    Unk_d12820_Self* self = static_cast<Unk_d12820_Self*>(a0);
    Unk_c62e30(self);
    Unk_d12820_Self_8d0_80* p0 = self->field_8d0->field_80;
    if (p0 == nullptr) {
        return;
    }
    Unk_d12820_Self_8d0_80_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return;
    }
    void* r0 = p1->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2399268::Unk_GetType())) {
        return;
    }
    reinterpret_cast<Unk_5cbe20*>(reinterpret_cast<u64>(p1) - 0x50)->Unk_5cbe50_Shift();
    reinterpret_cast<Unk_Vector&>(p1->field_20) = reinterpret_cast<Unk_Vector&>(self->field_b0);
    self->field_8e0 = p1->field_20;
}
