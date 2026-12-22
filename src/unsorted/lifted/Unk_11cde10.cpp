// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a418;
struct Unk_241b710_Self;
struct Unk_241c218_Pair;
struct Unk_241c218_Vec;
struct Unk_241c3c0;
template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_11cde10_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11cde10_Self_68;
struct Unk_11cde10_Self_80;
struct Unk_11cde10_Self {
    u64 _0[0xd];
    Unk_11cde10_Self_68* field_68;
    u8 _70[0x10];
    Unk_11cde10_Self_80* field_80;
    Unk_11cde10_Self_80* field_88;
    Unk_11cde10_Self_80* field_90;
    Unk_11cde10_Self_80* field_98;
    Unk_11cde10_Self_80* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_11cde10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11cde10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11cde10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11cde10_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11cde10_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11cde10_Self, field_a0, 0xa0);
struct Unk_11cde10_Self_68_60 {
    virtual void* vf0();
};
struct Unk_24206e8;
struct Unk_11cde10_Self_68 {
    u64 _0[0xc];
    Unk_11cde10_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11cde10_Self_68, field_60, 0x60);
struct Unk_11cde10_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11cde10_Self_80, field_48, 0x48);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
Unk_11cde10_Self_80* Unk_11cb730(void*, void*);
void Unk_68d630(void*, void*);
float32x4_t* Unk_112ea00(Unk_241b710_Self*);
void Unk_112e920(Unk_239a418*, const Unk_241c218_Pair&);
void Unk_112e580(Unk_241c3c0*, const Unk_241c218_Vec&);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_11cdcf0(void*);
extern u8 Unk_1f2f140 __attribute__((visibility("hidden")));

// 0x71011cde10
void Unk_11cde10(void* a0, void* a1, void* a2) {
    Unk_11cde10_Self* self = static_cast<Unk_11cde10_Self*>(a0);
    Unk_11cde10_Self_80* r0 = Unk_11cb730(self, a2);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_11cde10_Self_80_48*>(&r0->field_48)->vf2();
    }
    Unk_11cde10_Self_80* p0 = self->field_80;
    self->field_80 = r0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11cde10_Self_80_48*>(&p0->field_48)->vf3();
    }
    Unk_68d630(self->field_80, a1);
    Unk_11cde10_Self_80* r1 = Unk_11cb730(self, a2);
    if (r1 != nullptr) {
        reinterpret_cast<Unk_11cde10_Self_80_48*>(&r1->field_48)->vf2();
    }
    Unk_11cde10_Self_80* p1 = self->field_88;
    self->field_88 = r1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11cde10_Self_80_48*>(&p1->field_48)->vf3();
    }
    Unk_68d630(self->field_88, a1);
    Unk_11cde10_Self_80* r2 = Unk_11cb730(self, a2);
    if (r2 != nullptr) {
        reinterpret_cast<Unk_11cde10_Self_80_48*>(&r2->field_48)->vf2();
    }
    Unk_11cde10_Self_80* p2 = self->field_90;
    self->field_90 = r2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11cde10_Self_80_48*>(&p2->field_48)->vf3();
    }
    Unk_68d630(self->field_90, a1);
    Unk_11cde10_Self_80* r3 = Unk_11cb730(self, a2);
    if (r3 != nullptr) {
        reinterpret_cast<Unk_11cde10_Self_80_48*>(&r3->field_48)->vf2();
    }
    Unk_11cde10_Self_80* p3 = self->field_98;
    self->field_98 = r3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11cde10_Self_80_48*>(&p3->field_48)->vf3();
    }
    Unk_68d630(self->field_98, a1);
    Unk_11cde10_Self_80* r4 = Unk_11cb730(self, a2);
    if (r4 != nullptr) {
        reinterpret_cast<Unk_11cde10_Self_80_48*>(&r4->field_48)->vf2();
    }
    Unk_11cde10_Self_80* p4 = self->field_a0;
    self->field_a0 = r4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_11cde10_Self_80_48*>(&p4->field_48)->vf3();
    }
    Unk_68d630(self->field_a0, a1);
    float32x4_t l0;
    l0 = *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self)) +
         float32x4_t{0.0f, 1.0f, 0.0f, 0.0f};
    Unk_112e920(reinterpret_cast<Unk_239a418*>(self), *reinterpret_cast<Unk_241c218_Pair*>(&l0));
    Unk_112e580(reinterpret_cast<Unk_241c3c0*>(self),
                *reinterpret_cast<Unk_241c218_Vec*>(&Unk_1f2f140));
    Unk_11cde10_Self_68* p5 = self->field_68;
    void* p7;
    if (p5 != nullptr) {
        Unk_11cde10_Self_68_60* p6 = p5->field_60;
        if (p6 != nullptr) {
            void* r5 = p6->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r5), Unk_27771c8::Unk_GetType())) {
                p7 = nullptr;
            } else {
                p7 = reinterpret_cast<u8*>(p6) - 0x50;
            }
        } else {
            p7 = nullptr;
        }
    } else {
        p7 = nullptr;
    }
    if (Unk_59bee0<Unk_24206e8>(static_cast<Unk_27771c8*>(p7),
                                *reinterpret_cast<Unk_59bee0_Tag<Unk_24206e8>*>(&l0)) != nullptr) {
        return;
    }
    Unk_11cdcf0(self);
}
