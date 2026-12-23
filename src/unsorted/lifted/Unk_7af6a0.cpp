// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7b4bb0;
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
struct Unk_7af6a0_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7af6a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7af6a0_Self, field_88, 0x88);
struct Unk_7b36b0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_7b36b0_Self_a0 {
    u8 _0[0x688];
    void* field_688;
    void* field_690;
    u8 _698[0x178];
    u32 field_810;
};
PKMN_OFFSET_ASSERT(Unk_7b36b0_Self_a0, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_7b36b0_Self_a0, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_7b36b0_Self_a0, field_810, 0x810);
struct Unk_7b36b0_Self_68;
struct Unk_7b36b0_Self {
    u8 _0[0x68];
    Unk_7b36b0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x20];
    Unk_7b36b0_Self_a0* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_7b36b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b36b0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b36b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_7b36b0_Self, field_a8, 0xa8);
struct Unk_7b36b0_Self_68 {
    u8 _0[0x60];
    Unk_7b36b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b36b0_Self_68, field_60, 0x60);
struct Unk_23a8358 {
    static void* Unk_GetType();
};
struct Unk_7b6200_Self_98;
struct Unk_7b6200_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    u8 _90[0x8];
    Unk_7b6200_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7b6200_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b6200_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b6200_Self, field_98, 0x98);
struct Unk_7b6200_Self_98 {
    u8 _0[0x5e8];
    void* field_5e8;
    void* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_7b6200_Self_98, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7b6200_Self_98, field_5f0, 0x5f0);
void Unk_7a1e20(void*);
void Unk_7af770(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
void Unk_7a7ac0(void*, u64, u32);
void Unk_7a2140(void*, bool);
void Unk_14e1a00(void*, bool);
bool Unk_7b4b00(void*, u32);
void Unk_7b4bb0_call(const Unk_7b4bb0*, bool);
void Unk_7b62e0(void*);

// 0x71007af6a0
bool Unk_7af6a0(void* a0) {
    Unk_7af6a0_Self* self = static_cast<Unk_7af6a0_Self*>(a0);
    Unk_7a1e20(self->field_88);
    u32 v0 = self->field_7c;
    switch (v0) {
        case 0:
            self->field_7c = 1;
            return false;
        default:
            return false;
        case 1:
            Unk_7af770(self);
            return false;
        case 2:
            self->field_7c = 3;
            return false;
        case 3:
            Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_88), false);
            Unk_e80580(reinterpret_cast<u64>(self->field_88), 1, 1);
            return true;
    }
}

// 0x71007b36b0
void Unk_7b36b0(void* a0) {
    Unk_7b36b0_Self* self = static_cast<Unk_7b36b0_Self*>(a0);
    Unk_7b36b0_Self_68* p0 = self->field_68;
    Unk_7b36b0_Self_68_60* p1;
    bool v0;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23a8358::Unk_GetType();
            v0 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), static_cast<Unk_239a418_Type*>(r1));
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    void* p2;
    if (!v0) {
        p2 = nullptr;
    } else {
        p2 = reinterpret_cast<u8*>(p1) - 0x50;
    }
    Unk_7a7ac0(p2, 0xcf3668ca234588a6, 1);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_a8), false);
    Unk_7a2140(self->field_a0, 0);
    Unk_7b36b0_Self_a0* p3 = self->field_a0;
    Unk_14e1a00(p3->field_688, 0);
    Unk_14e1a00(p3->field_690, 0);
    self->field_a0->field_810 = static_cast<u32>(-1);
    self->field_7c = 4;
}

// 0x71007b6200
bool Unk_7b6200(void* a0) {
    Unk_7b6200_Self* self = static_cast<Unk_7b6200_Self*>(a0);
    Unk_7a1e20(self->field_88);
    u32 v0 = self->field_7c;
    switch (v0) {
        case 0: {
            if (!Unk_7b4b00(self->field_98, 0)) {
                return false;
            }
            Unk_7b4bb0_call(reinterpret_cast<const Unk_7b4bb0*>(self->field_98), true);
            Unk_7b6200_Self_98* p0 = self->field_98;
            Unk_14e1a00(p0->field_5e8, 1);
            Unk_14e1a00(p0->field_5f0, 1);
            self->field_7c = 1;
            return false;
        }
        case 2: {
            self->field_7c = 3;
            Unk_7b6200_Self_98* p1 = self->field_98;
            Unk_14e1a00(p1->field_5e8, 0);
            Unk_14e1a00(p1->field_5f0, 0);
            return false;
        }
        case 3:
            return Unk_7b4b00(self->field_98, 1);
        case 1:
            Unk_7b62e0(self);
            return false;
        default:
            return false;
    }
}
