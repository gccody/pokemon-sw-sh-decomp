// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f43c8;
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
struct Unk_b28460_Locala0 {
    bool field_0;
    u8 _1[0x7];
    u8 field_8[0x4c];
    u32 field_54;
    u32 field_58;
    u32 field_5c;
    u8 _60[0x18];
};
PKMN_OFFSET_ASSERT(Unk_b28460_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b28460_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b28460_Locala0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_b28460_Locala0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b28460_Locala0, field_5c, 0x5c);
struct Unk_b28460_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_b28460_Local28;
struct Unk_23cd4a8 {
    static Unk_239a418_Type* Unk_GetType();
    Unk_b28460_Local28 Unk_afb660() const;
};
struct Unk_b28460_Local28_0;
struct Unk_b28460_Local28 {
    Unk_b28460_Local28() {}
    Unk_b28460_Local28(const Unk_b28460_Local28&);
    Unk_b28460_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b28460_Local28, field_0, 0x0);
struct Unk_b28460_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b28460_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x1390];
    u32 field_13e0;
    u32 field_13e4;
};
PKMN_OFFSET_ASSERT(Unk_b28460_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b28460_Local28_0, field_13e0, 0x13e0);
PKMN_OFFSET_ASSERT(Unk_b28460_Local28_0, field_13e4, 0x13e4);
struct Unk_b28460_Self_68;
struct Unk_b28460_Self {
    u64 _0[0xd];
    Unk_b28460_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_b28460_Self, field_68, 0x68);
struct Unk_b28460_Self_68 {
    u64 _0[0xc];
    Unk_b28460_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b28460_Self_68, field_60, 0x60);
void* Unk_af7320(Unk_23f43c8*);
Unk_b28460_Locala0 Unk_abb620(void*);
u32 Unk_ac0c80(u32);
u16 Unk_ac0e70(void*);
u32 Unk_ac14f0(u32);
template <class T0>
inline Unk_b28460_Local28_0* Unk_b28460_Part(T0& p1) {
    Unk_b28460_Local28 l1 =
        reinterpret_cast<Unk_23cd4a8*>(reinterpret_cast<u64>(p1) - 0x50)->Unk_afb660();
    Unk_b28460_Local28_0* p2 = l1.field_0;
    return p2;
}

// 0x7100b28460
bool Unk_b28460(void* a0) {
    Unk_b28460_Self* self = static_cast<Unk_b28460_Self*>(a0);
    void* r0 = Unk_af7320(reinterpret_cast<Unk_23f43c8*>(self));
    if (r0 == nullptr) {
        return false;
    }
    Unk_b28460_Locala0 l0 = Unk_abb620(r0);
    if (!l0.field_0) {
        return false;
    }
    Unk_b28460_Self_68* p0 = self->field_68;
    bool v0;
    if (p0 != nullptr) {
        Unk_b28460_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r1 = p1->vf0();
            Unk_239a418_Type* r2 = Unk_23cd4a8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), r2)) {
                v0 = false;
            } else {
                Unk_b28460_Local28_0* p2 = Unk_b28460_Part(p1);
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_b28460_Local28_0_48*>(&p2->field_48)->vf3();
                    p2->field_13e4 = Unk_ac0c80(Unk_ac0e70(l0.field_8));
                    p2->field_13e0 = Unk_ac14f0(l0.field_58 + l0.field_54 + l0.field_5c);
                    v0 = true;
                } else {
                    v0 = false;
                }
            }
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    if (!l0.field_0) {
        return v0;
    }
    l0.field_0 = false;
    return v0;
}
