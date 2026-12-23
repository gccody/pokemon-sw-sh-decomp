// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c2e310;
struct Unk_e807f0;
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
struct Unk_c2c250_Self_68_60 {
    virtual void* vf0();
};
struct Unk_c2c250_Self_68;
struct Unk_c2c250_Self {
    u64 _0[0xd];
    Unk_c2c250_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c2c250_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c2c250_Self, field_78, 0x78);
struct Unk_c2c250_Self_68 {
    u64 _0[0xc];
    Unk_c2c250_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c2c250_Self_68, field_60, 0x60);
struct Unk_c2c250_S0 {
    u64 _0[0x50];
    u32* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c2c250_S0, field_280, 0x280);
struct Unk_23d9f88 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_c2e310_call(Unk_c2e310*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_c2e8d0(void*, void*);
void Unk_c2d5e0(void*, void*);
void Unk_c2d790(void*);
void Unk_c2d8f0(void*);

// 0x7100c2c250
void Unk_c2c250(void* a0) {
    Unk_c2c250_Self* self = static_cast<Unk_c2c250_Self*>(a0);
    Unk_c2c250_Self_68* p0 = self->field_68;
    Unk_c2c250_S0* p2;
    if (p0 != nullptr) {
        Unk_c2c250_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23d9f88::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_c2c250_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_c2e310_call(static_cast<Unk_c2e310*>(self->field_78));
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_78), false);
    void* p3 = self->field_78;
    u8 l0;
    l0 = 1;
    Unk_c2e8d0(p3, &l0);
    void* p4 = self->field_78;
    u8 l1;
    l1 = 1;
    Unk_c2d5e0(p4, &l1);
    u32 v0 = *p2->field_280;
    if (v0 == 1) {
        Unk_c2d790(self->field_78);
        return;
    }
    if (v0 != 2) {
        return;
    }
    Unk_c2d8f0(self->field_78);
}
